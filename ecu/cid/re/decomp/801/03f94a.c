// did_72_hardware_version @ ram:0003f94a  (184 bytes)

/* DID 72: EEPROM 0x114 (2 characters), dot and the board index */

undefined4
did_72_hardware_version(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = board_version();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003f94a  add -0x10,sp
ram:0003f94c  st.w lp,0xc[sp]
ram:0003f950  st.w r28,0x8[sp]
ram:0003f954  st.w r29,0x4[sp]
ram:0003f958  mov r7,r29
ram:0003f95a  zxb r9
ram:0003f95c  mov 0x0,r28
ram:0003f95e  mov r9,r17
ram:0003f960  cmp r0,r17
ram:0003f962  be 0x0003f96a
ram:0003f964  movea 0x31,r0,r28
ram:0003f968  br 0x0003f9e8
ram:0003f96a  LAB_ram_0003f96a: movea 0x114,r0,r6
ram:0003f96e  movea 0x2,sp,r7
ram:0003f972  mov 0x2,r8
ram:0003f974  jarl 0x000694b0,lp
ram:0003f978  cmp r0,r10
ram:0003f97a  bne 0x0003f980
ram:0003f97c  movea 0x22,r0,r28
ram:0003f980  LAB_ram_0003f980: ld.bu 0x2[sp],r16
ram:0003f984  st.b r16,0x0[r29]
ram:0003f988  addi 0x1,r29,r15
ram:0003f98c  movea 0x2,sp,r13
ram:0003f990  addi 0x1,r13,r14
ram:0003f994  ld.bu 0x0[r14],r12
ram:0003f998  st.b r12,0x0[r15]
ram:0003f99c  addi 0x2,r29,r11
ram:0003f9a0  movea 0x2e,r0,r10
ram:0003f9a4  st.b r10,0x0[r11]
ram:0003f9a8  jarl 0x000a3e2e,lp
ram:0003f9ac  mov r10,r11
ram:0003f9ae  mov r11,r9
ram:0003f9b0  addi 0x3,r29,r17
ram:0003f9b4  mov 0xa,r15
ram:0003f9b6  mov r9,r14
ram:0003f9b8  divh r15,r14
ram:0003f9ba  mov r14,r16
ram:0003f9bc  mov 0xa,r12
ram:0003f9be  mov r16,r11
ram:0003f9c0  divh r12,r11,r13
ram:0003f9c4  addi 0x30,r13,r10
ram:0003f9c8  mov r10,r16
ram:0003f9ca  zxb r16
ram:0003f9cc  st.b r16,0x0[r17]
ram:0003f9d0  addi 0x4,r29,r15
ram:0003f9d4  mov 0xa,r13
ram:0003f9d6  mov r9,r12
ram:0003f9d8  divh r13,r12,r14
ram:0003f9dc  addi 0x30,r14,r11
ram:0003f9e0  mov r11,r10
ram:0003f9e2  zxb r10
ram:0003f9e4  st.b r10,0x0[r15]
ram:0003f9e8  LAB_ram_0003f9e8: mov r28,r17
ram:0003f9ea  mov r17,r11
ram:0003f9ec  zxb r11
ram:0003f9ee  mov r11,r10
ram:0003f9f0  ld.w 0xc[sp],lp
ram:0003f9f4  ld.w 0x4[sp],r29
ram:0003f9f8  ld.w 0x8[sp],r28
ram:0003f9fc  addi 0x10,sp,sp
ram:0003fa00  jmp [lp]
*/
