// FUN_ram_000a5944 @ ram:000a5944  (154 bytes)

void FUN_ram_000a5944(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_010418c4;
  if ((DAT_ram_010418e3 == '\0') && (iVar1 = param_1, param_1 != DAT_ram_010418c4)) {
    DAT_ram_010418cc = DAT_ram_010418c4;
    FUN_ram_0002f008(DAT_ram_010418b8,4,"APP_MODE = %d",param_1);
    iVar1 = param_1;
  }
  DAT_ram_010418c4 = iVar1;
  if (DAT_ram_01045abe == '\x01') {
    DAT_ram_010418e4 = (undefined1)DAT_ram_010418c4;
    DAT_ram_010418c4 = 0;
    FUN_ram_0002ed06(DAT_ram_010418b8,8);
    log_printf("Logistic mode: APP_MODE set to 0");
  }
  return;
}


/* ---- disassembly ----
ram:000a5944  add -0x8,sp
ram:000a5946  st.w lp,0x4[sp]
ram:000a594a  st.w r29,0x0[sp]
ram:000a594e  mov r6,r29
ram:000a5950  movhi 0x104,r0,r17
ram:000a5954  ld.bu 0x18e3[r17],r17
ram:000a5958  cmp r0,r17
ram:000a595a  bne 0x000a5996
ram:000a595c  movhi 0x104,r0,r16
ram:000a5960  ld.w 0x18c4[r16],r16
ram:000a5964  cmp r16,r29
ram:000a5966  be 0x000a598e
ram:000a5968  movhi 0x104,r0,r15
ram:000a596c  ld.w 0x18c4[r15],r15
ram:000a5970  movhi 0x104,r0,r1
ram:000a5974  st.w r15,0x18cc[r1]
ram:000a5978  movhi 0x104,r0,r6
ram:000a597c  ld.w 0x18b8[r6],r6
ram:000a5980  mov r29,r9
ram:000a5982  mov 0x4,r7
ram:000a5984  mov 0xf008c,r8
ram:000a598a  jarl 0x0002f008,lp
ram:000a598e  LAB_ram_000a598e: movhi 0x104,r0,r1
ram:000a5992  st.w r29,0x18c4[r1]
ram:000a5996  LAB_ram_000a5996: movhi 0x104,r0,r14
ram:000a599a  ld.bu 0x5abe[r14],r14
ram:000a599e  cmp 0x1,r14
ram:000a59a0  bne 0x000a59d2
ram:000a59a2  movhi 0x104,r0,r13
ram:000a59a6  ld.bu 0x18c4[r13],r13
ram:000a59aa  movhi 0x104,r0,r1
ram:000a59ae  st.b r13,0x18e4[r1]
ram:000a59b2  movhi 0x104,r0,r1
ram:000a59b6  st.w r0,0x18c4[r1]
ram:000a59ba  movhi 0x104,r0,r6
ram:000a59be  ld.w 0x18b8[r6],r6
ram:000a59c2  mov 0x8,r7
ram:000a59c4  jarl 0x0002ed06,lp
ram:000a59c8  mov 0xf009c,r6
ram:000a59ce  jarl 0x0002ed62,lp
ram:000a59d2  LAB_ram_000a59d2: ld.w 0x4[sp],lp
ram:000a59d6  ld.w 0x0[sp],r29
ram:000a59da  add 0x8,sp
ram:000a59dc  jmp [lp]
*/
