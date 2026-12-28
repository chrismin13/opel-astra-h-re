// GUI_MEMDEV_CreateEx @ ram:000b5f4c  (176 bytes)

/* With flags */

int GUI_MEMDEV_CreateEx(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = DAT_ram_01082e04;
  if (DAT_ram_010d4700 == 0) {
    uVar6 = DAT_ram_010d46fc[1];
    uVar5 = *DAT_ram_010d46fc;
    uVar3 = DAT_ram_010d46fc[2];
  }
  else {
    iVar4 = GUI_ALLOC_h2p();
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    uVar6 = *(undefined4 *)(iVar4 + 0x20);
    uVar3 = *(undefined4 *)(iVar4 + 0x24);
  }
  sVar2 = gui_memdev_create(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(iVar1 + 0x38),
                            uVar5,uVar6,uVar3);
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000b5f4c  addi -0x30,sp,sp
ram:000b5f50  st.w lp,0x2c[sp]
ram:000b5f54  st.w r27,0x1c[sp]
ram:000b5f58  mov r7,r27
ram:000b5f5a  st.w r26,0x20[sp]
ram:000b5f5e  mov r8,r26
ram:000b5f60  st.w r25,0x24[sp]
ram:000b5f64  mov r9,r25
ram:000b5f66  st.w r24,0x28[sp]
ram:000b5f6a  st.w r29,0x14[sp]
ram:000b5f6e  st.w r28,0x18[sp]
ram:000b5f72  mov r6,r28
ram:000b5f74  movhi 0x10d,r0,r6
ram:000b5f78  ld.h 0x4700[r6],r6
ram:000b5f7c  ld.w 0x30[sp],r24
ram:000b5f80  movhi 0x108,r0,r29
ram:000b5f84  ld.w 0x2e04[r29],r29
ram:000b5f88  cmp r0,r6
ram:000b5f8a  bne 0x000b5fa2
ram:000b5f8c  movhi 0x10d,r0,r10
ram:000b5f90  ld.w 0x46fc[r10],r10
ram:000b5f94  ld.w 0x4[r10],r12
ram:000b5f98  ld.w 0x0[r10],r11
ram:000b5f9c  ld.w 0x8[r10],r10
ram:000b5fa0  br 0x000b5fb2
ram:000b5fa2  LAB_ram_000b5fa2: jarl 0x000b54a4,lp
ram:000b5fa6  ld.w 0x1c[r10],r11
ram:000b5faa  ld.w 0x20[r10],r12
ram:000b5fae  ld.w 0x24[r10],r10
ram:000b5fb2  LAB_ram_000b5fb2: mov r28,r6
ram:000b5fb4  st.w r24,0x0[sp]
ram:000b5fb8  ld.w 0x38[r29],r15
ram:000b5fbc  mov r27,r7
ram:000b5fbe  mov r26,r8
ram:000b5fc0  mov r25,r9
ram:000b5fc2  st.w r15,0x4[sp]
ram:000b5fc6  st.w r11,0x8[sp]
ram:000b5fca  st.w r12,0xc[sp]
ram:000b5fce  st.w r10,0x10[sp]
ram:000b5fd2  jarl 0x000b5dc4,lp
ram:000b5fd6  ld.w 0x24[sp],r25
ram:000b5fda  ld.w 0x20[sp],r26
ram:000b5fde  ld.w 0x2c[sp],lp
ram:000b5fe2  ld.w 0x14[sp],r29
ram:000b5fe6  ld.w 0x18[sp],r28
ram:000b5fea  ld.w 0x1c[sp],r27
ram:000b5fee  ld.w 0x28[sp],r24
ram:000b5ff2  shl 0x10,r10
ram:000b5ff4  sar 0x10,r10
ram:000b5ff6  addi 0x30,sp,sp
ram:000b5ffa  jmp [lp]
*/
