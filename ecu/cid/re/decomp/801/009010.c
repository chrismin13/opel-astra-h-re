// os_sem_poll @ ram:00009010  (38 bytes)

/* (sem) Schedule, then os_sem_try */

undefined4 os_sem_poll(undefined4 param_1)

{
  undefined4 uVar1;
  
  os_schedule();
  uVar1 = os_sem_try(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:00009010  add -0x8,sp
ram:00009012  st.w lp,0x4[sp]
ram:00009016  st.w r29,0x0[sp]
ram:0000901a  mov r6,r29
ram:0000901c  jarl 0x00008ac0,lp
ram:00009020  mov r29,r6
ram:00009022  jarl 0x00008fd4,lp
ram:00009026  mov r10,r11
ram:00009028  mov r11,r10
ram:0000902a  ld.w 0x4[sp],lp
ram:0000902e  ld.w 0x0[sp],r29
ram:00009032  add 0x8,sp
ram:00009034  jmp [lp]
*/
