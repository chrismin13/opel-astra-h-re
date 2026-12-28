// FUN_ram_00085046 @ ram:00085046  (72 bytes)

undefined4 FUN_ram_00085046(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  FUN_ram_00029372(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085046  add -0x10,sp
ram:00085048  st.w lp,0xc[sp]
ram:0008504c  st.w r28,0x8[sp]
ram:00085050  st.w r29,0x4[sp]
ram:00085054  mov r6,r29
ram:00085056  mov 0x1,r28
ram:00085058  mov r29,r6
ram:0008505a  movea 0x3,sp,r7
ram:0008505e  jarl 0x00029372,lp
ram:00085062  tst1 0x1,0x0[r29]
ram:00085066  bne 0x00085078
ram:00085068  tst1 0x4,0x0[r29]
ram:0008506c  bne 0x00085078
ram:0008506e  ld.bu 0x3[sp],r17
ram:00085072  cmp r0,r17
ram:00085074  be 0x00085078
ram:00085076  mov 0x0,r28
ram:00085078  LAB_ram_00085078: mov r28,r11
ram:0008507a  mov r11,r10
ram:0008507c  ld.w 0xc[sp],lp
ram:00085080  ld.w 0x4[sp],r29
ram:00085084  ld.w 0x8[sp],r28
ram:00085088  addi 0x10,sp,sp
ram:0008508c  jmp [lp]
*/
