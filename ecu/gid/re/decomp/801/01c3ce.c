// diag_3E @ ram:0001c3ce  (156 bytes)

/* SID 3E handler */

undefined4 diag_3E(void)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_ram_01003150 + 8) == 1) {
    if (DAT_ram_01003166 != -1) {
      DAT_ram_01003166 = 0x1f9;
    }
    if (*(char *)(DAT_ram_01003150 + 0xd) == '\0') {
      *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
      DAT_ram_0100319c = 1;
      DAT_ram_010031a3 = 1;
      uVar1 = 0x300;
    }
    else {
      uVar1 = 0x100;
    }
  }
  else if (*(char *)(DAT_ram_01003150 + 0xd) == '\0') {
    uVar1 = 0x212;
  }
  else {
    uVar1 = 0x100;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0001c3ce  movhi 0x100,r0,r17
ram:0001c3d2  ld.w 0x3150[r17],r17
ram:0001c3d6  ld.hu 0x8[r17],r16
ram:0001c3da  cmp 0x1,r16
ram:0001c3dc  be 0x0001c3fa
ram:0001c3de  movhi 0x100,r0,r15
ram:0001c3e2  ld.w 0x3150[r15],r15
ram:0001c3e6  ld.bu 0xd[r15],r14
ram:0001c3ea  cmp r0,r14
ram:0001c3ec  be 0x0001c3f4
ram:0001c3ee  movea 0x100,r0,r11
ram:0001c3f2  br 0x0001c466
ram:0001c3f4  LAB_ram_0001c3f4: movea 0x212,r0,r11
ram:0001c3f8  br 0x0001c466
ram:0001c3fa  LAB_ram_0001c3fa: movhi 0x100,r0,r13
ram:0001c3fe  ld.hu 0x3166[r13],r13
ram:0001c402  xori 0xffff,r13,r0
ram:0001c406  be 0x0001c414
ram:0001c408  movea 0x1f9,r0,r12
ram:0001c40c  movhi 0x100,r0,r1
ram:0001c410  st.h r12,0x3166[r1]
ram:0001c414  LAB_ram_0001c414: movhi 0x100,r0,r11
ram:0001c418  ld.w 0x3150[r11],r11
ram:0001c41c  ld.bu 0xd[r11],r10
ram:0001c420  cmp r0,r10
ram:0001c422  be 0x0001c42a
ram:0001c424  movea 0x100,r0,r11
ram:0001c428  br 0x0001c466
ram:0001c42a  LAB_ram_0001c42a: movhi 0x100,r0,r17
ram:0001c42e  ld.w 0x3198[r17],r17
ram:0001c432  movhi 0x100,r0,r16
ram:0001c436  ld.w 0x3150[r16],r16
ram:0001c43a  ld.w 0x4[r16],r15
ram:0001c43e  ld.bu 0x0[r15],r14
ram:0001c442  ori 0x40,r14,r13
ram:0001c446  mov r13,r12
ram:0001c448  zxb r12
ram:0001c44a  st.b r12,0x0[r17]
ram:0001c44e  mov 0x1,r11
ram:0001c450  movhi 0x100,r0,r1
ram:0001c454  st.h r11,0x319c[r1]
ram:0001c458  mov 0x1,r10
ram:0001c45a  movhi 0x100,r0,r1
ram:0001c45e  st.b r10,0x31a3[r1]
ram:0001c462  movea 0x300,r0,r11
ram:0001c466  LAB_ram_0001c466: mov r11,r10
ram:0001c468  jmp [lp]
*/
