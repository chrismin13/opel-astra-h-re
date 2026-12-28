// InfoTexts_Find @ ram:00050ac6  (250 bytes)

/* place of a text for unit and type; 90..92 only from unit 3, A3..A5 only from unit 10 */

undefined4 InfoTexts_Find(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar3 = param_3 & 0xff;
  if ((param_3 & 0x80) == 0) {
    if (uVar3 < 0x36) {
      iVar1 = InfoText_IsFixedUnit(param_1,param_2);
      uVar2 = 0;
      if (iVar1 == 0) {
        do {
          iVar1 = uVar2 * 2;
          if ((*(ushort *)(iVar1 + param_1 + 0x3260) == param_2) ||
             (*(short *)(iVar1 + param_1 + 0x3260) == 0)) {
            *(short *)(iVar1 + param_1 + 0x3260) = (short)param_2;
            return *(undefined4 *)((uVar3 + uVar2 * 0x35) * 4 + param_1 + 0x2f10);
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < 3);
      }
      else {
        iVar1 = FuRuCom_GetActiveFusMask();
        if ((((-1 < iVar1 << 0x18) || (-1 < iVar1 << 0x16)) || (param_2 != 7)) || (5 < uVar3 - 0x30)
           ) {
          return *(undefined4 *)((uVar3 + param_2 * 0x35) * 4 + param_1 + 0x2378);
        }
      }
    }
  }
  else {
    param_3 = param_3 & 0x7f;
    if (((param_3 < 0x35) &&
        ((((param_3 != 0x10 && (param_3 != 0x11)) && (param_3 != 0x12)) || (param_2 == 3)))) &&
       ((((param_3 != 0x23 && (param_3 != 0x24)) && (param_3 != 0x25)) || (param_2 == 10)))) {
      return *(undefined4 *)(param_3 * 4 + param_1 + 0x318c);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00050ac6  add -0x10,sp
ram:00050ac8  st.w lp,0xc[sp]
ram:00050acc  st.w r27,0x8[sp]
ram:00050ad0  st.w r28,0x4[sp]
ram:00050ad4  st.w r29,0x0[sp]
ram:00050ad8  mov r6,r27
ram:00050ada  mov r7,r28
ram:00050adc  zxb r28
ram:00050ade  mov r8,r29
ram:00050ae0  zxb r29
ram:00050ae2  andi 0x80,r29,r17
ram:00050ae6  bne 0x00050b68
ram:00050ae8  addi -0x36,r29,r0
ram:00050aec  bc 0x00050ba8
ram:00050aee  mov r27,r6
ram:00050af0  mov r28,r7
ram:00050af2  jarl 0x00050538,lp
ram:00050af6  mov r10,r13
ram:00050af8  cmp r0,r13
ram:00050afa  be 0x00050b2c
ram:00050afc  jarl 0x0006d304,lp
ram:00050b00  mov r10,r15
ram:00050b02  mov r15,r16
ram:00050b04  shl 0x18,r16
ram:00050b06  shr 0x1f,r16
ram:00050b08  be 0x00050b1c
ram:00050b0a  shl 0x16,r15
ram:00050b0c  shr 0x1f,r15
ram:00050b0e  be 0x00050b1c
ram:00050b10  cmp 0x7,r28
ram:00050b12  bne 0x00050b1c
ram:00050b14  addi -0x30,r29,r13
ram:00050b18  cmp 0x6,r13
ram:00050b1a  bc 0x00050ba8
ram:00050b1c  LAB_ram_00050b1c: mulhi 0x35,r28,r12
ram:00050b20  add r12,r29
ram:00050b22  shl 0x2,r29
ram:00050b24  add r27,r29
ram:00050b26  ld.w 0x2378[r29],r10
ram:00050b2a  br 0x00050baa
ram:00050b2c  LAB_ram_00050b2c: mov r13,r9
ram:00050b2e  shl 0x1,r9
ram:00050b30  mov r9,r12
ram:00050b32  add r27,r12
ram:00050b34  ld.hu 0x3260[r12],r10
ram:00050b38  cmp r28,r10
ram:00050b3a  be 0x00050b48
ram:00050b3c  mov r9,r16
ram:00050b3e  add r27,r16
ram:00050b40  ld.hu 0x3260[r16],r14
ram:00050b44  cmp r0,r14
ram:00050b46  bne 0x00050b5e
ram:00050b48  LAB_ram_00050b48: mulhi 0x35,r13,r11
ram:00050b4c  add r27,r9
ram:00050b4e  st.h r28,0x3260[r9]
ram:00050b52  add r11,r29
ram:00050b54  shl 0x2,r29
ram:00050b56  add r27,r29
ram:00050b58  ld.w 0x2f10[r29],r10
ram:00050b5c  br 0x00050baa
ram:00050b5e  LAB_ram_00050b5e: add 0x1,r13
ram:00050b60  zxb r13
ram:00050b62  cmp 0x3,r13
ram:00050b64  bc 0x00050b2c
ram:00050b66  br 0x00050ba8
ram:00050b68  LAB_ram_00050b68: andi 0x7f,r29,r29
ram:00050b6c  addi -0x35,r29,r0
ram:00050b70  bc 0x00050ba8
ram:00050b72  addi -0x10,r29,r0
ram:00050b76  be 0x00050b84
ram:00050b78  addi -0x11,r29,r0
ram:00050b7c  be 0x00050b84
ram:00050b7e  addi -0x12,r29,r0
ram:00050b82  bne 0x00050b88
ram:00050b84  LAB_ram_00050b84: cmp 0x3,r28
ram:00050b86  bne 0x00050ba8
ram:00050b88  LAB_ram_00050b88: addi -0x23,r29,r0
ram:00050b8c  be 0x00050b9a
ram:00050b8e  addi -0x24,r29,r0
ram:00050b92  be 0x00050b9a
ram:00050b94  addi -0x25,r29,r0
ram:00050b98  bne 0x00050b9e
ram:00050b9a  LAB_ram_00050b9a: cmp 0xa,r28
ram:00050b9c  bne 0x00050ba8
ram:00050b9e  LAB_ram_00050b9e: shl 0x2,r29
ram:00050ba0  add r27,r29
ram:00050ba2  ld.w 0x318c[r29],r10
ram:00050ba6  br 0x00050baa
ram:00050ba8  LAB_ram_00050ba8: mov 0x0,r10
ram:00050baa  LAB_ram_00050baa: ld.w 0x8[sp],r27
ram:00050bae  ld.w 0x4[sp],r28
ram:00050bb2  ld.w 0x0[sp],r29
ram:00050bb6  ld.w 0xc[sp],lp
ram:00050bba  addi 0x10,sp,sp
ram:00050bbe  jmp [lp]
*/
