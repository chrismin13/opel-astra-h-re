// diag_ls_A2 @ ram:0001f4c2  (126 bytes)

/* LS-CAN service A2 */

undefined4 diag_ls_A2(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(DAT_ram_01083b1c + 8) == 1) {
    iVar1 = diag2_programmed_state(DAT_ram_01083b5c + 1);
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      *DAT_ram_01083b5c = **(byte **)(DAT_ram_01083b1c + 4) | 0x40;
      DAT_ram_01083b60 = 2;
      DAT_ram_01083b67 = 1;
      uVar2 = 0x300;
    }
  }
  else {
    uVar2 = 0x212;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001f4c2  add -0x4,sp
ram:0001f4c4  st.w lp,0x0[sp]
ram:0001f4c8  movhi 0x108,r0,r17
ram:0001f4cc  ld.w 0x3b1c[r17],r17
ram:0001f4d0  ld.hu 0x8[r17],r16
ram:0001f4d4  cmp 0x1,r16
ram:0001f4d6  be 0x0001f4de
ram:0001f4d8  movea 0x212,r0,r11
ram:0001f4dc  br 0x0001f536
ram:0001f4de  LAB_ram_0001f4de: movhi 0x108,r0,r15
ram:0001f4e2  ld.w 0x3b5c[r15],r15
ram:0001f4e6  add 0x1,r15
ram:0001f4e8  mov r15,r6
ram:0001f4ea  jarl 0x00040ec2,lp
ram:0001f4ee  mov r10,r11
ram:0001f4f0  cmp r0,r11
ram:0001f4f2  bne 0x0001f4fa
ram:0001f4f4  movea 0x400,r0,r11
ram:0001f4f8  br 0x0001f536
ram:0001f4fa  LAB_ram_0001f4fa: movhi 0x108,r0,r14
ram:0001f4fe  ld.w 0x3b5c[r14],r14
ram:0001f502  movhi 0x108,r0,r13
ram:0001f506  ld.w 0x3b1c[r13],r13
ram:0001f50a  ld.w 0x4[r13],r12
ram:0001f50e  ld.bu 0x0[r12],r11
ram:0001f512  ori 0x40,r11,r10
ram:0001f516  mov r10,r17
ram:0001f518  zxb r17
ram:0001f51a  st.b r17,0x0[r14]
ram:0001f51e  mov 0x2,r16
ram:0001f520  movhi 0x108,r0,r1
ram:0001f524  st.h r16,0x3b60[r1]
ram:0001f528  mov 0x1,r15
ram:0001f52a  movhi 0x108,r0,r1
ram:0001f52e  st.b r15,0x3b67[r1]
ram:0001f532  movea 0x300,r0,r11
ram:0001f536  LAB_ram_0001f536: mov r11,r10
ram:0001f538  ld.w 0x0[sp],lp
ram:0001f53c  add 0x4,sp
ram:0001f53e  jmp [lp]
*/
