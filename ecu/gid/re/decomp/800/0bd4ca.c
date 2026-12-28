// FUN_ram_000bd4ca @ ram:000bd4ca  (192 bytes)

undefined4 FUN_ram_000bd4ca(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_r29;
  undefined4 in_stack_00000224;
  
  FUN_ram_000bd7d4();
  cVar1 = *(char *)((int)param_1 + 0xf);
  if (((int)cVar1 & 0x40U) == 0) {
    FUN_ram_000bfec2(9);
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
    uVar3 = FUN_ram_000bceb8(param_1,unaff_r29 + 0x1dc,param_2,in_stack_00000224);
    if ((undefined1 *)param_1[1] == &stack0x00000004) {
      FUN_ram_000bd81e(param_1);
      param_1[1] = 0;
      *param_1 = 0;
      param_1[2] = 0;
    }
    if (((int)cVar1 << 0x1c < 0) || ((*(byte *)((int)param_1 + 0xf) & 8) == 0))
    goto LAB_ram_000bd564;
  }
  uVar3 = 0xffffffff;
LAB_ram_000bd564:
  FUN_ram_000bd7bc(param_1);
  return uVar3;
}


/* ---- disassembly ----
ram:000bd4ca  mov r7,r25
ram:000bd4cc  mov r6,r27
ram:000bd4ce  jarl 0x000bd7d4,lp
ram:000bd4d2  ld.b 0xf[r27],r12
ram:000bd4d6  mov r12,r26
ram:000bd4d8  shl 0x1c,r26
ram:000bd4da  shr 0x1f,r26
ram:000bd4dc  shr 0x7,r12
ram:000bd4de  bc 0x000bd4e8
ram:000bd4e0  mov 0x9,r6
ram:000bd4e2  jarl 0x000bfec2,lp
ram:000bd4e6  br 0x000bd562
ram:000bd4e8  LAB_ram_000bd4e8: ld.b 0xf[r27],r11
ram:000bd4ec  ld.w 0x4[r27],r9
ram:000bd4f0  andi 0xdf,r11,r11
ram:000bd4f4  st.b r11,0xf[r27]
ram:000bd4f8  cmp r0,r9
ram:000bd4fa  bne 0x000bd51c
ram:000bd4fc  movea 0x4,sp,r8
ram:000bd500  st.w r8,0x4[r27]
ram:000bd504  movea 0x4,sp,r7
ram:000bd508  st.w r7,0x0[r27]
ram:000bd50c  movea 0x200,r0,r6
ram:000bd510  st.w r6,0x8[r27]
ram:000bd514  andi 0xfb,r11,r6
ram:000bd518  st.b r6,0xf[r27]
ram:000bd51c  LAB_ram_000bd51c: mov r27,r6
ram:000bd51e  movhi 0x0,r29,r7
ram:000bd522  ld.w 0x228[sp],r11
ram:000bd526  ld.w 0x224[sp],r9
ram:000bd52a  movea 0x1dc,r7,r7
ram:000bd52e  mov r25,r8
ram:000bd530  st.w r11,0x0[sp]
ram:000bd534  jarl 0x000bceb8,lp
ram:000bd538  ld.w 0x4[r27],r9
ram:000bd53c  mov r10,r25
ram:000bd53e  movea 0x4,sp,r10
ram:000bd542  cmp r10,r9
ram:000bd544  bne 0x000bd558
ram:000bd546  mov r27,r6
ram:000bd548  jarl 0x000bd81e,lp
ram:000bd54c  st.w r0,0x4[r27]
ram:000bd550  st.w r0,0x0[r27]
ram:000bd554  st.w r0,0x8[r27]
ram:000bd558  LAB_ram_000bd558: cmp r0,r26
ram:000bd55a  bne 0x000bd564
ram:000bd55c  tst1 0x3,0xf[r27]
ram:000bd560  be 0x000bd564
ram:000bd562  LAB_ram_000bd562: mov -0x1,r25
ram:000bd564  LAB_ram_000bd564: mov r27,r6
ram:000bd566  jarl 0x000bd7bc,lp
ram:000bd56a  mov r25,r10
ram:000bd56c  ld.w 0x210[sp],r25
ram:000bd570  ld.w 0x20c[sp],r26
ram:000bd574  ld.w 0x204[sp],r29
ram:000bd578  ld.w 0x218[sp],lp
ram:000bd57c  ld.w 0x214[sp],r28
ram:000bd580  ld.w 0x208[sp],r27
ram:000bd584  addi 0x22c,sp,sp
ram:000bd588  jmp [lp]
*/
