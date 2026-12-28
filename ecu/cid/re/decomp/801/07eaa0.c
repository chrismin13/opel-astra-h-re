// CTimerPage_PrintDays @ ram:0007eaa0  (98 bytes)

/* %d and a space */

undefined1 CTimerPage_PrintDays(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_38 [44];
  
  uVar2 = sprintf(auStack_38,&PTR_DAT_ram_00206425_ram_000d27d8,*(undefined2 *)(param_2 + 4));
  if ((param_4 & 0xff) * 2 < (uVar2 & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = ascii_to_ucs2(param_3,auStack_38);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007eaa0  addi -0x38,sp,sp
ram:0007eaa4  st.w lp,0x34[sp]
ram:0007eaa8  st.w r28,0x30[sp]
ram:0007eaac  st.w r29,0x2c[sp]
ram:0007eab0  mov r7,r10
ram:0007eab2  mov r8,r28
ram:0007eab4  mov r9,r29
ram:0007eab6  zxb r29
ram:0007eab8  movea 0x0,sp,r6
ram:0007eabc  ld.hu 0x4[r10],r17
ram:0007eac0  mov r17,r8
ram:0007eac2  mov 0xd27d8,r7
ram:0007eac8  jarl 0x000b83e2,lp
ram:0007eacc  mov r10,r11
ram:0007eace  zxb r11
ram:0007ead0  mov r29,r15
ram:0007ead2  shl 0x1,r15
ram:0007ead4  mov r15,r16
ram:0007ead6  mov r11,r14
ram:0007ead8  cmp r14,r16
ram:0007eada  blt 0x0007eaec
ram:0007eadc  mov r28,r6
ram:0007eade  movea 0x0,sp,r7
ram:0007eae2  jarl 0x00038448,lp
ram:0007eae6  mov r10,r11
ram:0007eae8  zxb r11
ram:0007eaea  br 0x0007eaee
ram:0007eaec  LAB_ram_0007eaec: mov 0x0,r11
ram:0007eaee  LAB_ram_0007eaee: mov r11,r10
ram:0007eaf0  ld.w 0x34[sp],lp
ram:0007eaf4  ld.w 0x2c[sp],r29
ram:0007eaf8  ld.w 0x30[sp],r28
ram:0007eafc  addi 0x38,sp,sp
ram:0007eb00  jmp [lp]
*/
