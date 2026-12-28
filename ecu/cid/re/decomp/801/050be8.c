// InfoTexts_Find @ ram:00050be8  (250 bytes)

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
          if ((*(ushort *)(iVar1 + param_1 + 0x338c) == param_2) ||
             (*(short *)(iVar1 + param_1 + 0x338c) == 0)) {
            *(short *)(iVar1 + param_1 + 0x338c) = (short)param_2;
            return *(undefined4 *)((uVar3 + uVar2 * 0x35) * 4 + param_1 + 0x303c);
          }
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < 3);
      }
      else {
        iVar1 = FuRuCom_GetActiveFusMask();
        if ((((-1 < iVar1 << 0x18) || (-1 < iVar1 << 0x16)) || (param_2 != 7)) || (5 < uVar3 - 0x30)
           ) {
          return *(undefined4 *)((uVar3 + param_2 * 0x35) * 4 + param_1 + 0x24a4);
        }
      }
    }
  }
  else {
    param_3 = param_3 & 0x7f;
    if (((param_3 < 0x35) &&
        ((((param_3 != 0x10 && (param_3 != 0x11)) && (param_3 != 0x12)) || (param_2 == 3)))) &&
       ((((param_3 != 0x23 && (param_3 != 0x24)) && (param_3 != 0x25)) || (param_2 == 10)))) {
      return *(undefined4 *)(param_3 * 4 + param_1 + 0x32b8);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00050be8  add -0x10,sp
ram:00050bea  st.w lp,0xc[sp]
ram:00050bee  st.w r27,0x8[sp]
ram:00050bf2  st.w r28,0x4[sp]
ram:00050bf6  st.w r29,0x0[sp]
ram:00050bfa  mov r6,r27
ram:00050bfc  mov r7,r28
ram:00050bfe  zxb r28
ram:00050c00  mov r8,r29
ram:00050c02  zxb r29
ram:00050c04  andi 0x80,r29,r17
ram:00050c08  bne 0x00050c8a
ram:00050c0a  addi -0x36,r29,r0
ram:00050c0e  bc 0x00050cca
ram:00050c10  mov r27,r6
ram:00050c12  mov r28,r7
ram:00050c14  jarl 0x0005065a,lp
ram:00050c18  mov r10,r13
ram:00050c1a  cmp r0,r13
ram:00050c1c  be 0x00050c4e
ram:00050c1e  jarl 0x0006d4a8,lp
ram:00050c22  mov r10,r15
ram:00050c24  mov r15,r16
ram:00050c26  shl 0x18,r16
ram:00050c28  shr 0x1f,r16
ram:00050c2a  be 0x00050c3e
ram:00050c2c  shl 0x16,r15
ram:00050c2e  shr 0x1f,r15
ram:00050c30  be 0x00050c3e
ram:00050c32  cmp 0x7,r28
ram:00050c34  bne 0x00050c3e
ram:00050c36  addi -0x30,r29,r13
ram:00050c3a  cmp 0x6,r13
ram:00050c3c  bc 0x00050cca
ram:00050c3e  LAB_ram_00050c3e: mulhi 0x35,r28,r12
ram:00050c42  add r12,r29
ram:00050c44  shl 0x2,r29
ram:00050c46  add r27,r29
ram:00050c48  ld.w 0x24a4[r29],r10
ram:00050c4c  br 0x00050ccc
ram:00050c4e  LAB_ram_00050c4e: mov r13,r9
ram:00050c50  shl 0x1,r9
ram:00050c52  mov r9,r12
ram:00050c54  add r27,r12
ram:00050c56  ld.hu 0x338c[r12],r10
ram:00050c5a  cmp r28,r10
ram:00050c5c  be 0x00050c6a
ram:00050c5e  mov r9,r16
ram:00050c60  add r27,r16
ram:00050c62  ld.hu 0x338c[r16],r14
ram:00050c66  cmp r0,r14
ram:00050c68  bne 0x00050c80
ram:00050c6a  LAB_ram_00050c6a: mulhi 0x35,r13,r11
ram:00050c6e  add r27,r9
ram:00050c70  st.h r28,0x338c[r9]
ram:00050c74  add r11,r29
ram:00050c76  shl 0x2,r29
ram:00050c78  add r27,r29
ram:00050c7a  ld.w 0x303c[r29],r10
ram:00050c7e  br 0x00050ccc
ram:00050c80  LAB_ram_00050c80: add 0x1,r13
ram:00050c82  zxb r13
ram:00050c84  cmp 0x3,r13
ram:00050c86  bc 0x00050c4e
ram:00050c88  br 0x00050cca
ram:00050c8a  LAB_ram_00050c8a: andi 0x7f,r29,r29
ram:00050c8e  addi -0x35,r29,r0
ram:00050c92  bc 0x00050cca
ram:00050c94  addi -0x10,r29,r0
ram:00050c98  be 0x00050ca6
ram:00050c9a  addi -0x11,r29,r0
ram:00050c9e  be 0x00050ca6
ram:00050ca0  addi -0x12,r29,r0
ram:00050ca4  bne 0x00050caa
ram:00050ca6  LAB_ram_00050ca6: cmp 0x3,r28
ram:00050ca8  bne 0x00050cca
ram:00050caa  LAB_ram_00050caa: addi -0x23,r29,r0
ram:00050cae  be 0x00050cbc
ram:00050cb0  addi -0x24,r29,r0
ram:00050cb4  be 0x00050cbc
ram:00050cb6  addi -0x25,r29,r0
ram:00050cba  bne 0x00050cc0
ram:00050cbc  LAB_ram_00050cbc: cmp 0xa,r28
ram:00050cbe  bne 0x00050cca
ram:00050cc0  LAB_ram_00050cc0: shl 0x2,r29
ram:00050cc2  add r27,r29
ram:00050cc4  ld.w 0x32b8[r29],r10
ram:00050cc8  br 0x00050ccc
ram:00050cca  LAB_ram_00050cca: mov 0x0,r10
ram:00050ccc  LAB_ram_00050ccc: ld.w 0x8[sp],r27
ram:00050cd0  ld.w 0x4[sp],r28
ram:00050cd4  ld.w 0x0[sp],r29
ram:00050cd8  ld.w 0xc[sp],lp
ram:00050cdc  addi 0x10,sp,sp
ram:00050ce0  jmp [lp]
*/
