// GUI_MEMDEV_CreateEx @ ram:000b6dfc  (176 bytes)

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
  if (DAT_ram_010d5028 == 0) {
    uVar6 = DAT_ram_010d5024[1];
    uVar5 = *DAT_ram_010d5024;
    uVar3 = DAT_ram_010d5024[2];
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
ram:000b6dfc  addi -0x30,sp,sp
ram:000b6e00  st.w lp,0x2c[sp]
ram:000b6e04  st.w r27,0x1c[sp]
ram:000b6e08  mov r7,r27
ram:000b6e0a  st.w r26,0x20[sp]
ram:000b6e0e  mov r8,r26
ram:000b6e10  st.w r25,0x24[sp]
ram:000b6e14  mov r9,r25
ram:000b6e16  st.w r24,0x28[sp]
ram:000b6e1a  st.w r29,0x14[sp]
ram:000b6e1e  st.w r28,0x18[sp]
ram:000b6e22  mov r6,r28
ram:000b6e24  movhi 0x10d,r0,r6
ram:000b6e28  ld.h 0x5028[r6],r6
ram:000b6e2c  ld.w 0x30[sp],r24
ram:000b6e30  movhi 0x108,r0,r29
ram:000b6e34  ld.w 0x2e04[r29],r29
ram:000b6e38  cmp r0,r6
ram:000b6e3a  bne 0x000b6e52
ram:000b6e3c  movhi 0x10d,r0,r10
ram:000b6e40  ld.w 0x5024[r10],r10
ram:000b6e44  ld.w 0x4[r10],r12
ram:000b6e48  ld.w 0x0[r10],r11
ram:000b6e4c  ld.w 0x8[r10],r10
ram:000b6e50  br 0x000b6e62
ram:000b6e52  LAB_ram_000b6e52: jarl 0x000b6354,lp
ram:000b6e56  ld.w 0x1c[r10],r11
ram:000b6e5a  ld.w 0x20[r10],r12
ram:000b6e5e  ld.w 0x24[r10],r10
ram:000b6e62  LAB_ram_000b6e62: mov r28,r6
ram:000b6e64  st.w r24,0x0[sp]
ram:000b6e68  ld.w 0x38[r29],r15
ram:000b6e6c  mov r27,r7
ram:000b6e6e  mov r26,r8
ram:000b6e70  mov r25,r9
ram:000b6e72  st.w r15,0x4[sp]
ram:000b6e76  st.w r11,0x8[sp]
ram:000b6e7a  st.w r12,0xc[sp]
ram:000b6e7e  st.w r10,0x10[sp]
ram:000b6e82  jarl 0x000b6c74,lp
ram:000b6e86  ld.w 0x24[sp],r25
ram:000b6e8a  ld.w 0x20[sp],r26
ram:000b6e8e  ld.w 0x2c[sp],lp
ram:000b6e92  ld.w 0x14[sp],r29
ram:000b6e96  ld.w 0x18[sp],r28
ram:000b6e9a  ld.w 0x1c[sp],r27
ram:000b6e9e  ld.w 0x28[sp],r24
ram:000b6ea2  shl 0x10,r10
ram:000b6ea4  sar 0x10,r10
ram:000b6ea6  addi 0x30,sp,sp
ram:000b6eaa  jmp [lp]
*/
