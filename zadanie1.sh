!/bin/bash
CZAS=$1
przerwanie() {
    echo -e "\n Przerwano"
    kill $PID_ZADANIA
    exit 1    
}
trap przerwanie SIGINT
sleep $CZAS &
PID_ZADANIA=$!
echo "Zadanie działa (PID: $PID_ZADANIA). Czekam..."
wait $PID_ZADANIA
echo "Sukces: Zadanie dobiegło końca."