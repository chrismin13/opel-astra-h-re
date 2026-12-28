// FUN_ram_0001901e @ ram:0001901e  (100 bytes)

void FUN_ram_0001901e(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046350 = DAT_ram_01046350 | 0xe0;
  DAT_ram_01046351 = DAT_ram_01046351 | 1;
  DAT_ram_01045978 = DAT_ram_01045978 & 0xf0 | 3;
  FUN_ram_0000a526();
  FUN_ram_00025db4();
  return;
}


/* ---- disassembly ----
ram:0001901e  add -0x4,sp
ram:00019020  st.w lp,0x0[sp]
ram:00019024  jarl 0x0000a558,lp
ram:00019028  mov 0x104633b,r16
ram:0001902e  addi 0x15,r16,r17
ram:00019032  ld.bu 0x0[r17],r15
ram:00019036  ori 0xe0,r15,r15
ram:0001903a  st.b r15,0x0[r17]
ram:0001903e  mov 0x104633b,r13
ram:00019044  addi 0x16,r13,r14
ram:00019048  mov r14,r12
ram:0001904a  set1 0x0,0x0[r12]
ram:0001904e  mov 0x1045978,r11
ram:00019054  ld.bu 0x0[r11],r10
ram:00019058  andi 0xf0,r10,r10
ram:0001905c  st.b r10,0x0[r11]
ram:00019060  mov 0x1045978,r17
ram:00019066  ld.bu 0x0[r17],r16
ram:0001906a  ori 0x3,r16,r16
ram:0001906e  st.b r16,0x0[r17]
ram:00019072  jarl 0x0000a526,lp
ram:00019076  jarl 0x00025db4,lp
ram:0001907a  ld.w 0x0[sp],lp
ram:0001907e  add 0x4,sp
ram:00019080  jmp [lp]
*/
