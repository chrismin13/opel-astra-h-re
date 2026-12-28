// eeprom_get @ ram:000699aa  (192 bytes)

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
ram:000699aa  addi -0x14,sp,sp
ram:000699ae  st.w lp,0x10[sp]
ram:000699b2  st.w r26,0xc[sp]
ram:000699b6  st.w r27,0x8[sp]
ram:000699ba  st.w r28,0x4[sp]
ram:000699be  st.w r29,0x0[sp]
ram:000699c2  mov r6,r28
ram:000699c4  zxh r28
ram:000699c6  mov r7,r29
ram:000699c8  mov r8,r27
ram:000699ca  zxh r27
ram:000699cc  mov r28,r17
ram:000699ce  mov r17,r6
ram:000699d0  jarl 0x0006a5a2,lp
ram:000699d4  mov r10,r26
ram:000699d6  mov r28,r16
ram:000699d8  mov r27,r15
ram:000699da  mov r15,r14
ram:000699dc  add r16,r14
ram:000699de  mov r14,r13
ram:000699e0  zxh r13
ram:000699e2  mov r13,r12
ram:000699e4  mov r12,r6
ram:000699e6  jarl 0x0006a5a2,lp
ram:000699ea  mov r10,r8
ram:000699ec  mov r26,r9
ram:000699ee  br 0x00069a48
ram:000699f0  LAB_ram_000699f0: andi 0x1f,r9,r11
ram:000699f4  mov r11,r10
ram:000699f6  addi -0x1e,r10,r0
ram:000699fa  be 0x00069a44
ram:000699fc  andi 0x1f,r9,r17
ram:00069a00  mov r17,r16
ram:00069a02  addi -0x1f,r16,r0
ram:00069a06  be 0x00069a44
ram:00069a08  andi 0x1,r9,r15
ram:00069a0c  mov r15,r14
ram:00069a0e  cmp r0,r14
ram:00069a10  be 0x00069a2c
ram:00069a12  add 0x1,r29
ram:00069a14  addi -0x1,r29,r13
ram:00069a18  mov 0x3ffa174,r11
ram:00069a1e  mov r9,r12
ram:00069a20  add r11,r12
ram:00069a22  ld.bu 0x0[r12],r10
ram:00069a26  st.b r10,0x0[r13]
ram:00069a2a  br 0x00069a44
ram:00069a2c  LAB_ram_00069a2c: add 0x1,r29
ram:00069a2e  addi -0x1,r29,r17
ram:00069a32  mov 0x3ffa174,r15
ram:00069a38  mov r9,r16
ram:00069a3a  add r15,r16
ram:00069a3c  ld.bu 0x0[r16],r14
ram:00069a40  st.b r14,0x0[r17]
ram:00069a44  LAB_ram_00069a44: add 0x1,r9
ram:00069a46  zxh r9
ram:00069a48  LAB_ram_00069a48: mov r9,r13
ram:00069a4a  mov r8,r12
ram:00069a4c  cmp r12,r13
ram:00069a4e  bc 0x000699f0
ram:00069a50  ld.w 0x10[sp],lp
ram:00069a54  ld.w 0x0[sp],r29
ram:00069a58  ld.w 0x4[sp],r28
ram:00069a5c  ld.w 0x8[sp],r27
ram:00069a60  ld.w 0xc[sp],r26
ram:00069a64  addi 0x14,sp,sp
ram:00069a68  jmp [lp]
*/
