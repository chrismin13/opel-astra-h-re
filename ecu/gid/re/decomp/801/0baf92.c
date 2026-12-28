// FUN_ram_000baf92 @ ram:000baf92  (48 bytes)

int FUN_ram_000baf92(undefined4 *param_1)

{
  short sVar1;
  
  sVar1 = DAT_ram_01046260;
  if (DAT_ram_01046260 == 0) {
    sVar1 = FUN_ram_000bcd2a(*param_1,param_1[1]);
  }
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000baf92  add -0x4,sp
ram:000baf94  st.w lp,0x0[sp]
ram:000baf98  movhi 0x104,r0,r16
ram:000baf9c  ld.h 0x6260[r16],r16
ram:000bafa0  mov r6,r10
ram:000bafa2  cmp r0,r16
ram:000bafa4  bne 0x000bafb4
ram:000bafa6  ld.w 0x4[r10],r7
ram:000bafaa  ld.w 0x0[r10],r6
ram:000bafae  jarl 0x000bcd2a,lp
ram:000bafb2  br 0x000bafb6
ram:000bafb4  LAB_ram_000bafb4: mov r16,r10
ram:000bafb6  LAB_ram_000bafb6: ld.w 0x0[sp],lp
ram:000bafba  shl 0x10,r10
ram:000bafbc  sar 0x10,r10
ram:000bafbe  add 0x4,sp
ram:000bafc0  jmp [lp]
*/
