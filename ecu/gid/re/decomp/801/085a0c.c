// FUN_ram_00085a0c @ ram:00085a0c  (72 bytes)

undefined4 FUN_ram_00085a0c(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_000293aa(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085a0c  add -0x10,sp
ram:00085a0e  st.w lp,0xc[sp]
ram:00085a12  st.w r28,0x8[sp]
ram:00085a16  st.w r29,0x4[sp]
ram:00085a1a  mov r6,r29
ram:00085a1c  mov 0x1,r28
ram:00085a1e  mov r29,r6
ram:00085a20  movea 0x3,sp,r7
ram:00085a24  jarl 0x000293aa,lp
ram:00085a28  tst1 0x1,0x0[r29]
ram:00085a2c  bne 0x00085a3e
ram:00085a2e  tst1 0x4,0x0[r29]
ram:00085a32  bne 0x00085a3e
ram:00085a34  ld.bu 0x3[sp],r17
ram:00085a38  cmp r0,r17
ram:00085a3a  be 0x00085a3e
ram:00085a3c  mov 0x0,r28
ram:00085a3e  LAB_ram_00085a3e: mov r28,r11
ram:00085a40  mov r11,r10
ram:00085a42  ld.w 0xc[sp],lp
ram:00085a46  ld.w 0x4[sp],r29
ram:00085a4a  ld.w 0x8[sp],r28
ram:00085a4e  addi 0x10,sp,sp
ram:00085a52  jmp [lp]
*/
