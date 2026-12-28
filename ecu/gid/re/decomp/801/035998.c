// FUN_ram_00035998 @ ram:00035998  (228 bytes)

void FUN_ram_00035998(int param_1,short param_2,char param_3,char param_4)

{
  int iVar1;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  ushort uStack_e;
  
  if (param_4 == '\0') {
    if (param_3 == '\0') {
      iVar1 = FUN_ram_000abc94(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                               *(undefined1 *)(param_1 + 0x2d));
    }
    else {
      iVar1 = FUN_ram_000abc94(*(undefined2 *)(param_1 + 0x32),*(undefined1 *)(param_1 + 0x34),
                               *(undefined1 *)(param_1 + 0x35));
    }
  }
  else {
    FUN_ram_000abce4(&uStack_11,&uStack_10,&uStack_f);
    iVar1 = FUN_ram_000abc94(uStack_11,uStack_10,uStack_f);
  }
  if (param_2 < 0) {
    iVar1 = iVar1 + -1;
  }
  else if (0x59f < param_2) {
    iVar1 = iVar1 + 1;
  }
  FUN_ram_000abcc2(iVar1,&uStack_e,&uStack_13,&uStack_12);
  FUN_ram_00035a7c(param_1,(uint)uStack_e % 100,uStack_13,uStack_12,2);
  return;
}


/* ---- disassembly ----
ram:00035998  addi -0x18,sp,sp
ram:0003599c  st.w lp,0x14[sp]
ram:000359a0  st.w r28,0x10[sp]
ram:000359a4  st.w r29,0xc[sp]
ram:000359a8  mov r6,r29
ram:000359aa  mov r7,r28
ram:000359ac  sxh r28
ram:000359ae  zxb r8
ram:000359b0  zxb r9
ram:000359b2  mov r9,r17
ram:000359b4  cmp r0,r17
ram:000359b6  be 0x000359e2
ram:000359b8  movea 0x7,sp,r6
ram:000359bc  movea 0x8,sp,r7
ram:000359c0  movea 0x9,sp,r8
ram:000359c4  jarl 0x000abce4,lp
ram:000359c8  ld.bu 0x7[sp],r16
ram:000359cc  mov r16,r15
ram:000359ce  mov r15,r6
ram:000359d0  ld.bu 0x8[sp],r14
ram:000359d4  mov r14,r7
ram:000359d6  ld.bu 0x9[sp],r13
ram:000359da  mov r13,r8
ram:000359dc  jarl 0x000abc94,lp
ram:000359e0  br 0x00035a16
ram:000359e2  LAB_ram_000359e2: mov r8,r12
ram:000359e4  cmp r0,r12
ram:000359e6  be 0x00035a00
ram:000359e8  ld.hu 0x32[r29],r11
ram:000359ec  mov r11,r6
ram:000359ee  ld.bu 0x34[r29],r10
ram:000359f2  mov r10,r7
ram:000359f4  ld.bu 0x35[r29],r17
ram:000359f8  mov r17,r8
ram:000359fa  jarl 0x000abc94,lp
ram:000359fe  br 0x00035a16
ram:00035a00  LAB_ram_00035a00: ld.hu 0x2a[r29],r16
ram:00035a04  mov r16,r6
ram:00035a06  ld.bu 0x2c[r29],r15
ram:00035a0a  mov r15,r7
ram:00035a0c  ld.bu 0x2d[r29],r14
ram:00035a10  mov r14,r8
ram:00035a12  jarl 0x000abc94,lp
ram:00035a16  LAB_ram_00035a16: mov r28,r13
ram:00035a18  cmp r0,r13
ram:00035a1a  bge 0x00035a20
ram:00035a1c  add -0x1,r10
ram:00035a1e  br 0x00035a2a
ram:00035a20  LAB_ram_00035a20: mov r28,r12
ram:00035a22  addi -0x5a0,r12,r0
ram:00035a26  blt 0x00035a2a
ram:00035a28  add 0x1,r10
ram:00035a2a  LAB_ram_00035a2a: mov r10,r6
ram:00035a2c  movea 0xa,sp,r7
ram:00035a30  movea 0x5,sp,r8
ram:00035a34  movea 0x6,sp,r9
ram:00035a38  jarl 0x000abcc2,lp
ram:00035a3c  mov r29,r6
ram:00035a3e  movea 0x64,r0,r10
ram:00035a42  ld.hu 0xa[sp],r16
ram:00035a46  mov r16,r17
ram:00035a48  divh r10,r17,r11
ram:00035a4c  mov r11,r15
ram:00035a4e  zxb r15
ram:00035a50  mov r15,r14
ram:00035a52  mov r14,r7
ram:00035a54  ld.bu 0x5[sp],r13
ram:00035a58  mov r13,r8
ram:00035a5a  ld.bu 0x6[sp],r12
ram:00035a5e  mov r12,r9
ram:00035a60  mov 0x2,r11
ram:00035a62  st.w r11,0x0[sp]
ram:00035a66  jarl 0x00035a7c,lp
ram:00035a6a  ld.w 0x14[sp],lp
ram:00035a6e  ld.w 0xc[sp],r29
ram:00035a72  ld.w 0x10[sp],r28
ram:00035a76  addi 0x18,sp,sp
ram:00035a7a  jmp [lp]
*/
