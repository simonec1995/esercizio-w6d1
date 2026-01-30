/*Il programma che andro a scrivere sarà un insieme di tre blocchi
la prima menu iniziale
la seconda per giocare
e la funzione principale, il main che richiama le altre due*/

#include <stdio.h> 
#include <ctype.h> 
void presentazione() {
    printf("Benvenuto al quizzone!\n") ;
    printf("Rispondi alle domande correttamente per aumentare il tuo punteggio!\n") ;

}

char menu_scelta() {             /*Menu iniziale, da qui si decide se iniziare o uscire dal gico*/
    char scelta;
    printf("Menu di scelta:\n") ;
    printf("A) Inizia la partita\n") ;
    printf("B) Esci dal gioco\n") ;
    printf("Scelta: ") ;
    scanf(" %c", &scelta ) ;
    return scelta ;
}

int giocare() {        /*gioco vero e proprio, si chiede il nome del giocatore e si imposta il punteggio a zero*/
    char nome[50];
    int punteggio = 0 ;
    char risposta_utente ;
    printf("Inserisci il tuo nome: ") ;
    scanf("%s", nome) ;
    printf("\nCiao, %s! Iniziamo il gioco!\n", nome) ;
/*adesso ci sono le domende con le funzioni if ed else, ed il comando per aumentare il punteggio in caso di risposta esatta*/
    printf("Domanda 1: Quale è il colore dell' erba?\n") ;
    printf("A) Blu\nB) Rossa\nC) Verde\n") ;
    printf("Risposta: ") ;
    scanf(" %c", &risposta_utente) ;
    if (toupper(risposta_utente) == 'C') {
    printf("Risposta Corretta!\n") ;
    punteggio++ ;
    } else {
        printf("Risposta Sbagliata!\n") ;
    }

    printf("Domanda 2: Quante zampe ha un gatto?\n") ;
    printf("A) 2\nB) 4\nC) 6\n") ;
    printf("Risposta: ") ;
    scanf(" %c", &risposta_utente) ;
    if (toupper(risposta_utente) == 'B') {
    printf("Risposta Corretta!\n") ;
    punteggio++ ;
    } else {
        printf("Risposta Sbagliata!\n") ;
    }

     printf("Domanda 3: Quale tra questi è un frutto?\n") ;
    printf("A) libro\nB) sasso\nC) mela\n") ;
    printf("Risposta: ") ;
    scanf(" %c", &risposta_utente) ;
    if (toupper(risposta_utente) == 'C') {
    printf("Risposta Corretta!\n") ;
    punteggio++ ;
    } else {
        printf("Risposta Sbagliata!\n") ;
    }
/*qui la conta dei punti*/
    printf("\nHai totalizzato %d punti!\n", punteggio) ;
    return punteggio ;


}

int main() {    /*funzione principale, questa ha il compito di richiamare la parte del menu e quella del gioco in base alla scelta del giocatore*/
    char scelta;
/*abbiamo utilizzato la funzione do\while e dentro abbiamo utilizzato lo swicht con due casi + default*/
    presentazione() ;

    do {
        scelta = menu_scelta() ;
        switch (toupper(scelta)) {
        case 'A' :
            giocare() ;
            break;
        case 'B' :
            printf("Arrivederci!\n") ;
            break;
        default:
        printf("Scelta non valida. Riprova. \n") ;
        }
        } while (toupper(scelta) != 'B') ;

        return 0 ;
        
    
        
        
    }

