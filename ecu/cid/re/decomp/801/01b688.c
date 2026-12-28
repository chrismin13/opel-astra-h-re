// diag_04_clear_dtc @ ram:0001b688  (166 bytes)

/* Service 04: clears all fault codes; answer 44 */

uint diag_04_clear_dtc(char param_1)

{
  uint uVar1;
  
  if (*(short *)(DAT_ram_01083938 + 8) == 1) {
    if (param_1 == '\x01') {
      dtc_clear_all();
    }
    uVar1 = diag_clear_dtc_store(param_1);
    if (uVar1 == 0) {
      *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
      DAT_ram_01083984 = 1;
      DAT_ram_0108398b = 1;
      uVar1 = 0x300;
    }
    else if (uVar1 == 0x78) {
      uVar1 = 0x400;
    }
    else {
      uVar1 = uVar1 & 0xffff | 0x200;
    }
  }
  else {
    uVar1 = 0x212;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001b688  add -0x8,sp
ram:0001b68a  st.w lp,0x4[sp]
ram:0001b68e  st.w r29,0x0[sp]
ram:0001b692  mov r6,r29
ram:0001b694  zxb r29
ram:0001b696  movhi 0x108,r0,r17
ram:0001b69a  ld.w 0x3938[r17],r17
ram:0001b69e  ld.hu 0x8[r17],r16
ram:0001b6a2  cmp 0x1,r16
ram:0001b6a4  be 0x0001b6ac
ram:0001b6a6  movea 0x212,r0,r11
ram:0001b6aa  br 0x0001b720
ram:0001b6ac  LAB_ram_0001b6ac: mov r29,r15
ram:0001b6ae  cmp 0x1,r15
ram:0001b6b0  bne 0x0001b6b6
ram:0001b6b2  jarl 0x0001e728,lp
ram:0001b6b6  LAB_ram_0001b6b6: mov r29,r14
ram:0001b6b8  mov r14,r6
ram:0001b6ba  jarl 0x0003e80e,lp
ram:0001b6be  mov r10,r11
ram:0001b6c0  mov r11,r13
ram:0001b6c2  cmp r0,r13
ram:0001b6c4  bne 0x0001b704
ram:0001b6c6  movhi 0x108,r0,r12
ram:0001b6ca  ld.w 0x3980[r12],r12
ram:0001b6ce  movhi 0x108,r0,r11
ram:0001b6d2  ld.w 0x3938[r11],r11
ram:0001b6d6  ld.w 0x4[r11],r10
ram:0001b6da  ld.bu 0x0[r10],r17
ram:0001b6de  ori 0x40,r17,r16
ram:0001b6e2  mov r16,r15
ram:0001b6e4  zxb r15
ram:0001b6e6  st.b r15,0x0[r12]
ram:0001b6ea  mov 0x1,r14
ram:0001b6ec  movhi 0x108,r0,r1
ram:0001b6f0  st.h r14,0x3984[r1]
ram:0001b6f4  mov 0x1,r13
ram:0001b6f6  movhi 0x108,r0,r1
ram:0001b6fa  st.b r13,0x398b[r1]
ram:0001b6fe  movea 0x300,r0,r11
ram:0001b702  br 0x0001b720
ram:0001b704  LAB_ram_0001b704: mov r11,r12
ram:0001b706  addi -0x78,r12,r0
ram:0001b70a  bne 0x0001b712
ram:0001b70c  movea 0x400,r0,r11
ram:0001b710  br 0x0001b720
ram:0001b712  LAB_ram_0001b712: ori 0x200,r11,r10
ram:0001b716  mov r10,r17
ram:0001b718  zxh r17
ram:0001b71a  mov r17,r16
ram:0001b71c  mov r16,r11
ram:0001b71e  zxh r11
ram:0001b720  LAB_ram_0001b720: mov r11,r10
ram:0001b722  ld.w 0x4[sp],lp
ram:0001b726  ld.w 0x0[sp],r29
ram:0001b72a  add 0x8,sp
ram:0001b72c  jmp [lp]
*/
