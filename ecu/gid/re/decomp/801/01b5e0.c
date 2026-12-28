// diag_04_clear_dtc @ ram:0001b5e0  (166 bytes)

/* SID 04 handler */

uint diag_04_clear_dtc(char param_1)

{
  uint uVar1;
  
  if (*(short *)(DAT_ram_01003150 + 8) == 1) {
    if (param_1 == '\x01') {
      FUN_ram_0001e680();
    }
    uVar1 = FUN_ram_0003efb0(param_1);
    if (uVar1 == 0) {
      *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
      DAT_ram_0100319c = 1;
      DAT_ram_010031a3 = 1;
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
ram:0001b5e0  add -0x8,sp
ram:0001b5e2  st.w lp,0x4[sp]
ram:0001b5e6  st.w r29,0x0[sp]
ram:0001b5ea  mov r6,r29
ram:0001b5ec  zxb r29
ram:0001b5ee  movhi 0x100,r0,r17
ram:0001b5f2  ld.w 0x3150[r17],r17
ram:0001b5f6  ld.hu 0x8[r17],r16
ram:0001b5fa  cmp 0x1,r16
ram:0001b5fc  be 0x0001b604
ram:0001b5fe  movea 0x212,r0,r11
ram:0001b602  br 0x0001b678
ram:0001b604  LAB_ram_0001b604: mov r29,r15
ram:0001b606  cmp 0x1,r15
ram:0001b608  bne 0x0001b60e
ram:0001b60a  jarl 0x0001e680,lp
ram:0001b60e  LAB_ram_0001b60e: mov r29,r14
ram:0001b610  mov r14,r6
ram:0001b612  jarl 0x0003efb0,lp
ram:0001b616  mov r10,r11
ram:0001b618  mov r11,r13
ram:0001b61a  cmp r0,r13
ram:0001b61c  bne 0x0001b65c
ram:0001b61e  movhi 0x100,r0,r12
ram:0001b622  ld.w 0x3198[r12],r12
ram:0001b626  movhi 0x100,r0,r11
ram:0001b62a  ld.w 0x3150[r11],r11
ram:0001b62e  ld.w 0x4[r11],r10
ram:0001b632  ld.bu 0x0[r10],r17
ram:0001b636  ori 0x40,r17,r16
ram:0001b63a  mov r16,r15
ram:0001b63c  zxb r15
ram:0001b63e  st.b r15,0x0[r12]
ram:0001b642  mov 0x1,r14
ram:0001b644  movhi 0x100,r0,r1
ram:0001b648  st.h r14,0x319c[r1]
ram:0001b64c  mov 0x1,r13
ram:0001b64e  movhi 0x100,r0,r1
ram:0001b652  st.b r13,0x31a3[r1]
ram:0001b656  movea 0x300,r0,r11
ram:0001b65a  br 0x0001b678
ram:0001b65c  LAB_ram_0001b65c: mov r11,r12
ram:0001b65e  addi -0x78,r12,r0
ram:0001b662  bne 0x0001b66a
ram:0001b664  movea 0x400,r0,r11
ram:0001b668  br 0x0001b678
ram:0001b66a  LAB_ram_0001b66a: ori 0x200,r11,r10
ram:0001b66e  mov r10,r17
ram:0001b670  zxh r17
ram:0001b672  mov r17,r16
ram:0001b674  mov r16,r11
ram:0001b676  zxh r11
ram:0001b678  LAB_ram_0001b678: mov r11,r10
ram:0001b67a  ld.w 0x4[sp],lp
ram:0001b67e  ld.w 0x0[sp],r29
ram:0001b682  add 0x8,sp
ram:0001b684  jmp [lp]
*/
