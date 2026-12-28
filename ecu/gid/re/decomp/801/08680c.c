// FUN_ram_0008680c @ ram:0008680c  (104 bytes)

undefined4 FUN_ram_0008680c(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = FUN_ram_000862f0();
  iVar2 = FUN_ram_000864e0(uVar1);
  if (iVar2 != 0) {
    FUN_ram_00029d42(&bStack_d,&cStack_e);
    FUN_ram_0002a270(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008680c  add -0x10,sp
ram:0008680e  st.w lp,0xc[sp]
ram:00086812  st.w r28,0x8[sp]
ram:00086816  st.w r29,0x4[sp]
ram:0008681a  mov r6,r28
ram:0008681c  mov 0x1,r29
ram:0008681e  jarl 0x000862f0,lp
ram:00086822  mov r10,r6
ram:00086824  jarl 0x000864e0,lp
ram:00086828  mov r10,r11
ram:0008682a  cmp r0,r11
ram:0008682c  be 0x0008685e
ram:0008682e  movea 0x3,sp,r6
ram:00086832  movea 0x2,sp,r7
ram:00086836  jarl 0x00029d42,lp
ram:0008683a  mov r28,r6
ram:0008683c  movea 0x2,sp,r7
ram:00086840  jarl 0x0002a270,lp
ram:00086844  tst1 0x1,0x0[r28]
ram:00086848  bne 0x0008685e
ram:0008684a  movea 0x1,sp,r19
ram:0008684e  tst1 0x2,0x2[r19]
ram:00086852  bne 0x0008685e
ram:00086854  ld.bu 0x2[sp],r17
ram:00086858  cmp 0x3,r17
ram:0008685a  bne 0x0008685e
ram:0008685c  mov 0x0,r29
ram:0008685e  LAB_ram_0008685e: mov r29,r11
ram:00086860  mov r11,r10
ram:00086862  ld.w 0xc[sp],lp
ram:00086866  ld.w 0x4[sp],r29
ram:0008686a  ld.w 0x8[sp],r28
ram:0008686e  addi 0x10,sp,sp
ram:00086872  jmp [lp]
*/
