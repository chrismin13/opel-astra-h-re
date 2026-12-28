// eeprom_get @ ram:00069b12  (192 bytes)

/* Reads from the RAM copy, skips the checksums */

void eeprom_get(short param_1,undefined1 *param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar1 = eeprom_chip_address(param_1);
  uVar2 = eeprom_chip_address(param_3 + param_1);
  for (; uVar1 < uVar2; uVar1 = uVar1 + 1 & 0xffff) {
    puVar3 = param_2;
    if (((uVar1 & 0x1f) != 0x1e) && ((uVar1 & 0x1f) != 0x1f)) {
      if ((uVar1 & 1) == 0) {
        puVar3 = param_2 + 1;
        *param_2 = (&eeprom_copy)[uVar1];
      }
      else {
        puVar3 = param_2 + 1;
        *param_2 = (&eeprom_copy)[uVar1];
      }
    }
    param_2 = puVar3;
  }
  return;
}


/* ---- disassembly ----
ram:00069b12  addi -0x14,sp,sp
ram:00069b16  st.w lp,0x10[sp]
ram:00069b1a  st.w r26,0xc[sp]
ram:00069b1e  st.w r27,0x8[sp]
ram:00069b22  st.w r28,0x4[sp]
ram:00069b26  st.w r29,0x0[sp]
ram:00069b2a  mov r6,r28
ram:00069b2c  zxh r28
ram:00069b2e  mov r7,r29
ram:00069b30  mov r8,r27
ram:00069b32  zxh r27
ram:00069b34  mov r28,r17
ram:00069b36  mov r17,r6
ram:00069b38  jarl 0x0006a730,lp
ram:00069b3c  mov r10,r26
ram:00069b3e  mov r28,r16
ram:00069b40  mov r27,r15
ram:00069b42  mov r15,r14
ram:00069b44  add r16,r14
ram:00069b46  mov r14,r13
ram:00069b48  zxh r13
ram:00069b4a  mov r13,r12
ram:00069b4c  mov r12,r6
ram:00069b4e  jarl 0x0006a730,lp
ram:00069b52  mov r10,r8
ram:00069b54  mov r26,r9
ram:00069b56  br 0x00069bb0
ram:00069b58  LAB_ram_00069b58: andi 0x1f,r9,r11
ram:00069b5c  mov r11,r10
ram:00069b5e  addi -0x1e,r10,r0
ram:00069b62  be 0x00069bac
ram:00069b64  andi 0x1f,r9,r17
ram:00069b68  mov r17,r16
ram:00069b6a  addi -0x1f,r16,r0
ram:00069b6e  be 0x00069bac
ram:00069b70  andi 0x1,r9,r15
ram:00069b74  mov r15,r14
ram:00069b76  cmp r0,r14
ram:00069b78  be 0x00069b94
ram:00069b7a  add 0x1,r29
ram:00069b7c  addi -0x1,r29,r13
ram:00069b80  mov 0x3ffa174,r11
ram:00069b86  mov r9,r12
ram:00069b88  add r11,r12
ram:00069b8a  ld.bu 0x0[r12],r10
ram:00069b8e  st.b r10,0x0[r13]
ram:00069b92  br 0x00069bac
ram:00069b94  LAB_ram_00069b94: add 0x1,r29
ram:00069b96  addi -0x1,r29,r17
ram:00069b9a  mov 0x3ffa174,r15
ram:00069ba0  mov r9,r16
ram:00069ba2  add r15,r16
ram:00069ba4  ld.bu 0x0[r16],r14
ram:00069ba8  st.b r14,0x0[r17]
ram:00069bac  LAB_ram_00069bac: add 0x1,r9
ram:00069bae  zxh r9
ram:00069bb0  LAB_ram_00069bb0: mov r9,r13
ram:00069bb2  mov r8,r12
ram:00069bb4  cmp r12,r13
ram:00069bb6  bc 0x00069b58
ram:00069bb8  ld.w 0x10[sp],lp
ram:00069bbc  ld.w 0x0[sp],r29
ram:00069bc0  ld.w 0x4[sp],r28
ram:00069bc4  ld.w 0x8[sp],r27
ram:00069bc8  ld.w 0xc[sp],r26
ram:00069bcc  addi 0x14,sp,sp
ram:00069bd0  jmp [lp]
*/
