// wm_draw_next @ ram:000b44f8  (124 bytes)

/* Next invalid window */

void wm_draw_next(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_68 [88];
  
  iVar2 = 1;
  sVar3 = DAT_ram_010c1fb0;
  if (DAT_ram_010c1fb0 == 0) {
    sVar3 = DAT_ram_010d4b3a;
  }
  GUI_SaveContext(auStack_68);
  while ((iVar4 = (int)sVar3, iVar4 != 0 && (iVar2 != 0))) {
    iVar1 = GUI_ALLOC_h2p(iVar4);
    iVar4 = wm_draw_if_invalid(iVar4,iVar1);
    if (iVar4 != 0) {
      iVar2 = iVar2 + -1;
    }
    sVar3 = *(short *)(iVar1 + 0x14);
  }
  DAT_ram_010c1fb0 = sVar3;
  GUI_RestoreContext(auStack_68);
  return;
}


/* ---- disassembly ----
ram:000b44f8  addi -0x68,sp,sp
ram:000b44fc  st.w lp,0x64[sp]
ram:000b4500  st.w r27,0x60[sp]
ram:000b4504  st.w r28,0x5c[sp]
ram:000b4508  st.w r29,0x58[sp]
ram:000b450c  movhi 0x10c,r0,r29
ram:000b4510  ld.h 0x1fb0[r29],r29
ram:000b4514  mov 0x1,r28
ram:000b4516  cmp r0,r29
ram:000b4518  bne 0x000b4522
ram:000b451a  movhi 0x10d,r0,r29
ram:000b451e  ld.h 0x4b3a[r29],r29
ram:000b4522  LAB_ram_000b4522: shl 0x10,r29
ram:000b4524  sar 0x10,r29
ram:000b4526  mov sp,r6
ram:000b4528  jarl 0x000b0e48,lp
ram:000b452c  br 0x000b4548
ram:000b452e  LAB_ram_000b452e: mov r29,r6
ram:000b4530  jarl 0x000b54a4,lp
ram:000b4534  mov r10,r27
ram:000b4536  mov r29,r6
ram:000b4538  mov r27,r7
ram:000b453a  jarl 0x000b4414,lp
ram:000b453e  cmp r0,r10
ram:000b4540  be 0x000b4544
ram:000b4542  add -0x1,r28
ram:000b4544  LAB_ram_000b4544: ld.h 0x14[r27],r29
ram:000b4548  LAB_ram_000b4548: cmp r0,r29
ram:000b454a  be 0x000b4550
ram:000b454c  cmp r0,r28
ram:000b454e  bne 0x000b452e
ram:000b4550  LAB_ram_000b4550: movhi 0x10c,r0,r1
ram:000b4554  st.h r29,0x1fb0[r1]
ram:000b4558  mov sp,r6
ram:000b455a  jarl 0x000b0e28,lp
ram:000b455e  ld.w 0x60[sp],r27
ram:000b4562  ld.w 0x5c[sp],r28
ram:000b4566  ld.w 0x58[sp],r29
ram:000b456a  ld.w 0x64[sp],lp
ram:000b456e  addi 0x68,sp,sp
ram:000b4572  jmp [lp]
*/
