// FUN_ram_000369c8 @ ram:000369c8  (366 bytes)

undefined4 FUN_ram_000369c8(byte *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar2 = FUN_ram_00036b36(param_1,param_3);
  if ((*param_1 == 9) || (iVar2 != 0xff)) {
    uVar3 = 0;
  }
  else if (*param_1 == 0) {
    *(undefined4 *)(param_1 + (uint)*param_1 * 8 + 4) = param_2;
    bVar1 = *param_1;
    *param_1 = bVar1 + 1;
    *(uint *)(param_1 + (uint)bVar1 * 8 + 8) = param_3;
  }
  else {
    bVar1 = *param_1;
    while( true ) {
      bVar1 = bVar1 - 1;
      iVar2 = (int)(char)bVar1;
      if ((iVar2 < 0) || (param_3 <= *(uint *)(param_1 + iVar2 * 8 + 8))) break;
      *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = *(undefined4 *)(param_1 + iVar2 * 8 + 4);
      *(undefined4 *)(param_1 + iVar2 * 8 + 0x10) = *(undefined4 *)(param_1 + iVar2 * 8 + 8);
    }
    *(undefined4 *)(param_1 + iVar2 * 8 + 0xc) = param_2;
    *(uint *)(param_1 + iVar2 * 8 + 0x10) = param_3;
    *param_1 = *param_1 + 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000369c8  addi -0x14,sp,sp
ram:000369cc  st.w lp,0x10[sp]
ram:000369d0  st.w r26,0xc[sp]
ram:000369d4  st.w r27,0x8[sp]
ram:000369d8  st.w r28,0x4[sp]
ram:000369dc  st.w r29,0x0[sp]
ram:000369e0  mov r6,r29
ram:000369e2  mov r7,r26
ram:000369e4  mov r8,r28
ram:000369e6  mov 0x1,r27
ram:000369e8  mov r29,r6
ram:000369ea  mov r28,r7
ram:000369ec  jarl 0x00036b36,lp
ram:000369f0  mov r10,r11
ram:000369f2  addi -0xff,r11,r0
ram:000369f6  setfne r11
ram:000369fa  ld.bu 0x0[r29],r17
ram:000369fe  cmp 0x9,r17
ram:00036a00  bne 0x00036a06
ram:00036a02  jr 0x00036b12
ram:00036a06  LAB_ram_00036a06: mov r11,r16
ram:00036a08  cmp r0,r16
ram:00036a0a  be 0x00036a10
ram:00036a0c  jr 0x00036b12
ram:00036a10  LAB_ram_00036a10: ld.bu 0x0[r29],r15
ram:00036a14  cmp r0,r15
ram:00036a16  bne 0x00036a50
ram:00036a18  ld.bu 0x0[r29],r12
ram:00036a1c  mov r12,r13
ram:00036a1e  shl 0x3,r13
ram:00036a20  mov r13,r14
ram:00036a22  movea 0x4,r29,r10
ram:00036a26  mov r14,r11
ram:00036a28  add r10,r11
ram:00036a2a  st.w r26,0x0[r11]
ram:00036a2e  ld.bu 0x0[r29],r17
ram:00036a32  mov r17,r11
ram:00036a34  zxb r11
ram:00036a36  add 0x1,r17
ram:00036a38  st.b r17,0x0[r29]
ram:00036a3c  mov r11,r15
ram:00036a3e  shl 0x3,r15
ram:00036a40  mov r15,r16
ram:00036a42  movea 0x4,r29,r13
ram:00036a46  mov r16,r14
ram:00036a48  add r13,r14
ram:00036a4a  st.w r28,0x4[r14]
ram:00036a4e  br 0x00036b14
ram:00036a50  LAB_ram_00036a50: ld.bu 0x0[r29],r12
ram:00036a54  addi -0x1,r12,r11
ram:00036a58  mov r11,r10
ram:00036a5a  sxb r10
ram:00036a5c  mov r10,r9
ram:00036a5e  br 0x00036ad0
ram:00036a60  LAB_ram_00036a60: mov r9,r16
ram:00036a62  shl 0x3,r16
ram:00036a64  mov r16,r17
ram:00036a66  movea 0x4,r29,r14
ram:00036a6a  mov r17,r15
ram:00036a6c  add r14,r15
ram:00036a6e  ld.w 0x4[r15],r13
ram:00036a72  cmp r13,r28
ram:00036a74  bh 0x00036a78
ram:00036a76  br 0x00036ad6
ram:00036a78  LAB_ram_00036a78: movea 0x4,r29,r11
ram:00036a7c  addi 0x8,r11,r12
ram:00036a80  mov r9,r10
ram:00036a82  mov r10,r16
ram:00036a84  shl 0x3,r16
ram:00036a86  mov r16,r17
ram:00036a88  mov r17,r15
ram:00036a8a  add r12,r15
ram:00036a8c  mov r9,r13
ram:00036a8e  shl 0x3,r13
ram:00036a90  mov r13,r14
ram:00036a92  movea 0x4,r29,r11
ram:00036a96  mov r14,r12
ram:00036a98  add r11,r12
ram:00036a9a  ld.w 0x0[r12],r10
ram:00036a9e  st.w r10,0x0[r15]
ram:00036aa2  movea 0x4,r29,r16
ram:00036aa6  addi 0x8,r16,r17
ram:00036aaa  mov r9,r15
ram:00036aac  mov r15,r13
ram:00036aae  shl 0x3,r13
ram:00036ab0  mov r13,r14
ram:00036ab2  mov r14,r12
ram:00036ab4  add r17,r12
ram:00036ab6  mov r9,r10
ram:00036ab8  shl 0x3,r10
ram:00036aba  mov r10,r11
ram:00036abc  movea 0x4,r29,r16
ram:00036ac0  mov r11,r17
ram:00036ac2  add r16,r17
ram:00036ac4  ld.w 0x4[r17],r15
ram:00036ac8  st.w r15,0x4[r12]
ram:00036acc  add -0x1,r9
ram:00036ace  sxb r9
ram:00036ad0  LAB_ram_00036ad0: mov r9,r14
ram:00036ad2  cmp r0,r14
ram:00036ad4  bge 0x00036a60
ram:00036ad6  LAB_ram_00036ad6: movea 0x4,r29,r12
ram:00036ada  addi 0x8,r12,r13
ram:00036ade  mov r9,r11
ram:00036ae0  mov r11,r17
ram:00036ae2  shl 0x3,r17
ram:00036ae4  mov r17,r10
ram:00036ae6  mov r10,r16
ram:00036ae8  add r13,r16
ram:00036aea  st.w r26,0x0[r16]
ram:00036aee  movea 0x4,r29,r14
ram:00036af2  addi 0x8,r14,r15
ram:00036af6  mov r9,r13
ram:00036af8  mov r13,r11
ram:00036afa  shl 0x3,r11
ram:00036afc  mov r11,r12
ram:00036afe  mov r12,r10
ram:00036b00  add r15,r10
ram:00036b02  st.w r28,0x4[r10]
ram:00036b06  ld.bu 0x0[r29],r17
ram:00036b0a  add 0x1,r17
ram:00036b0c  st.b r17,0x0[r29]
ram:00036b10  br 0x00036b14
ram:00036b12  LAB_ram_00036b12: mov 0x0,r27
ram:00036b14  LAB_ram_00036b14: mov r27,r16
ram:00036b16  mov r16,r11
ram:00036b18  zxb r11
ram:00036b1a  mov r11,r10
ram:00036b1c  ld.w 0x10[sp],lp
ram:00036b20  ld.w 0x0[sp],r29
ram:00036b24  ld.w 0x4[sp],r28
ram:00036b28  ld.w 0x8[sp],r27
ram:00036b2c  ld.w 0xc[sp],r26
ram:00036b30  addi 0x14,sp,sp
ram:00036b34  jmp [lp]
*/
