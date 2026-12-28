// FUN_ram_00085834 @ ram:00085834  (122 bytes)

undefined4 FUN_ram_00085834(byte *param_1)

{
  undefined4 uVar1;
  undefined1 uStack_e;
  byte bStack_d;
  
  uVar1 = 1;
  if (DAT_ram_010350f4 <= DAT_ram_01045708) {
    uStack_e = 0;
    FUN_ram_0002970e(param_1,&uStack_e);
    FUN_ram_00029830(&bStack_d,&uStack_e);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && ((*param_1 & 1) == 0)) &&
       (((*param_1 & 4) != 0 || ((bStack_d & 4) != 0)))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085834  add -0x10,sp
ram:00085836  st.w lp,0xc[sp]
ram:0008583a  st.w r28,0x8[sp]
ram:0008583e  st.w r29,0x4[sp]
ram:00085842  mov r6,r29
ram:00085844  mov 0x1,r28
ram:00085846  movhi 0x104,r0,r10
ram:0008584a  ld.w 0x5708[r10],r10
ram:0008584e  movhi 0x103,r0,r17
ram:00085852  ld.w 0x50f4[r17],r17
ram:00085856  cmp r17,r10
ram:00085858  bc 0x00085898
ram:0008585a  st.b r0,0x2[sp]
ram:0008585e  mov r29,r6
ram:00085860  movea 0x2,sp,r7
ram:00085864  jarl 0x0002970e,lp
ram:00085868  movea 0x3,sp,r6
ram:0008586c  movea 0x2,sp,r7
ram:00085870  jarl 0x00029830,lp
ram:00085874  tst1 0x1,0x0[r29]
ram:00085878  bne 0x00085898
ram:0008587a  tst1 0x4,0x0[r29]
ram:0008587e  bne 0x00085898
ram:00085880  tst1 0x0,0x0[r29]
ram:00085884  bne 0x00085898
ram:00085886  tst1 0x2,0x0[r29]
ram:0008588a  bne 0x00085896
ram:0008588c  movea 0x1,sp,r19
ram:00085890  tst1 0x2,0x2[r19]
ram:00085894  be 0x00085898
ram:00085896  LAB_ram_00085896: mov 0x0,r28
ram:00085898  LAB_ram_00085898: mov r28,r11
ram:0008589a  mov r11,r10
ram:0008589c  ld.w 0xc[sp],lp
ram:000858a0  ld.w 0x4[sp],r29
ram:000858a4  ld.w 0x8[sp],r28
ram:000858a8  addi 0x10,sp,sp
ram:000858ac  jmp [lp]
*/
