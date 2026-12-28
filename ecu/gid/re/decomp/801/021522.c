// FUN_ram_00021522 @ ram:00021522  (78 bytes)

void FUN_ram_00021522(void)

{
  FUN_ram_0002ea64(DAT_ram_01000010,4);
  log_printf("TP restored to delivery condition\n");
  DAT_ram_010027f8 = 0;
  DAT_ram_010027fc = 0;
  FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
  DAT_ram_010034c2 = 0;
  return;
}


/* ---- disassembly ----
ram:00021522  add -0x4,sp
ram:00021524  st.w lp,0x0[sp]
ram:00021528  movhi 0x100,r0,r6
ram:0002152c  ld.w 0x10[r6],r6
ram:00021530  mov 0x4,r7
ram:00021532  jarl 0x0002ea64,lp
ram:00021536  mov 0xc2b51,r6
ram:0002153c  jarl 0x0002eac0,lp
ram:00021540  movhi 0x100,r0,r1
ram:00021544  st.w r0,0x27f8[r1]
ram:00021548  movhi 0x100,r0,r1
ram:0002154c  st.h r0,0x27fc[r1]
ram:00021550  mov 0x10027f8,r7
ram:00021556  movea 0x2f4,r0,r6
ram:0002155a  mov 0xc,r8
ram:0002155c  jarl 0x0006a812,lp
ram:00021560  movhi 0x100,r0,r1
ram:00021564  st.b r0,0x34c2[r1]
ram:00021568  ld.w 0x0[sp],lp
ram:0002156c  add 0x4,sp
ram:0002156e  jmp [lp]
*/
