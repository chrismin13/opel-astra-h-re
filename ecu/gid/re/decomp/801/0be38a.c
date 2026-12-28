// FUN_ram_000be38a @ ram:000be38a  (192 bytes)

undefined4 FUN_ram_000be38a(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_r29;
  undefined4 in_stack_00000224;
  
  FUN_ram_000be694();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    FUN_ram_000c0d82(9);
  }
  else {
    bVar2 = *(byte *)((int)param_1 + 0xf);
    *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdf;
    if (param_1[1] == 0) {
      param_1[1] = &stack0x00000004;
      *param_1 = &stack0x00000004;
      param_1[2] = 0x200;
      *(byte *)((int)param_1 + 0xf) = bVar2 & 0xdb;
    }
    uVar3 = FUN_ram_000bdd78(param_1,unaff_r29 + 0x1dc,param_2,in_stack_00000224);
    if ((undefined1 *)param_1[1] == &stack0x00000004) {
      FUN_ram_000be6de(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000be424;
  }
  uVar3 = 0xffffffff;
LAB_ram_000be424:
  FUN_ram_000be67c(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000be38a  mov r7,r25
ram:000be38c  mov r6,r27
ram:000be38e  jarl 0x000be694,lp
ram:000be392  ld.b 0xf[r27],r12
ram:000be396  mov r12,r26
ram:000be398  shl 0x1c,r26
ram:000be39a  shr 0x1f,r26
ram:000be39c  shr 0x7,r12
ram:000be39e  bc 0x000be3a8
ram:000be3a0  mov 0x9,r6
ram:000be3a2  jarl 0x000c0d82,lp
ram:000be3a6  br 0x000be422
ram:000be3a8  LAB_ram_000be3a8: ld.b 0xf[r27],r11
ram:000be3ac  ld.w 0x4[r27],r9
ram:000be3b0  andi 0xdf,r11,r11
ram:000be3b4  st.b r11,0xf[r27]
ram:000be3b8  cmp r0,r9
ram:000be3ba  bne 0x000be3dc
ram:000be3bc  movea 0x4,sp,r8
ram:000be3c0  st.w r8,0x4[r27]
ram:000be3c4  movea 0x4,sp,r7
ram:000be3c8  st.w r7,0x0[r27]
ram:000be3cc  movea 0x200,r0,r6
ram:000be3d0  st.w r6,0x8[r27]
ram:000be3d4  andi 0xfb,r11,r6
ram:000be3d8  st.b r6,0xf[r27]
ram:000be3dc  LAB_ram_000be3dc: mov r27,r6
ram:000be3de  movhi 0x0,r29,r7
ram:000be3e2  ld.w 0x228[sp],r11
ram:000be3e6  ld.w 0x224[sp],r9
ram:000be3ea  movea 0x1dc,r7,r7
ram:000be3ee  mov r25,r8
ram:000be3f0  st.w r11,0x0[sp]
ram:000be3f4  jarl 0x000bdd78,lp
ram:000be3f8  ld.w 0x4[r27],r9
ram:000be3fc  mov r10,r25
ram:000be3fe  movea 0x4,sp,r10
ram:000be402  cmp r10,r9
ram:000be404  bne 0x000be418
ram:000be406  mov r27,r6
ram:000be408  jarl 0x000be6de,lp
ram:000be40c  st.w r0,0x4[r27]
ram:000be410  st.w r0,0x0[r27]
ram:000be414  st.w r0,0x8[r27]
ram:000be418  LAB_ram_000be418: cmp r0,r26
ram:000be41a  bne 0x000be424
ram:000be41c  tst1 0x3,0xf[r27]
ram:000be420  be 0x000be424
ram:000be422  LAB_ram_000be422: mov -0x1,r25
ram:000be424  LAB_ram_000be424: mov r27,r6
ram:000be426  jarl 0x000be67c,lp
ram:000be42a  mov r25,r10
ram:000be42c  ld.w 0x210[sp],r25
ram:000be430  ld.w 0x20c[sp],r26
ram:000be434  ld.w 0x204[sp],r29
ram:000be438  ld.w 0x218[sp],lp
ram:000be43c  ld.w 0x214[sp],r28
ram:000be440  ld.w 0x208[sp],r27
ram:000be444  addi 0x22c,sp,sp
ram:000be448  jmp [lp]
*/
