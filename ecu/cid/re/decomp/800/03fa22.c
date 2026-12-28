// did_76_compatibility @ ram:0003fa22  (162 bytes)

/* DID 76: 8 identification bytes from ROM */

undefined4
did_76_compatibility(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000bb0d8;
    param_2[1] = DAT_ram_000bb0d9;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000bb098;
    param_2[5] = DAT_ram_000bb099;
    param_2[6] = DAT_ram_000085be;
    param_2[7] = DAT_ram_000085bf;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fa22  zxb r9
ram:0003fa24  mov r9,r17
ram:0003fa26  cmp r0,r17
ram:0003fa28  be 0x0003fa30
ram:0003fa2a  movea 0x31,r0,r11
ram:0003fa2e  br 0x0003fac0
ram:0003fa30  LAB_ram_0003fa30: movhi 0xc,r0,r16
ram:0003fa34  ld.bu -0x4f28[r16],r16
ram:0003fa38  st.b r16,0x0[r7]
ram:0003fa3c  addi 0x1,r7,r15
ram:0003fa40  movhi 0xc,r0,r14
ram:0003fa44  ld.bu -0x4f27[r14],r14
ram:0003fa48  st.b r14,0x0[r15]
ram:0003fa4c  addi 0x2,r7,r13
ram:0003fa50  movhi 0x1,r0,r12
ram:0003fa54  ld.bu -0x7a44[r12],r12
ram:0003fa58  st.b r12,0x0[r13]
ram:0003fa5c  addi 0x3,r7,r11
ram:0003fa60  mov 0x85bc,r17
ram:0003fa66  addi 0x1,r17,r10
ram:0003fa6a  ld.bu 0x0[r10],r16
ram:0003fa6e  st.b r16,0x0[r11]
ram:0003fa72  addi 0x4,r7,r15
ram:0003fa76  movhi 0xc,r0,r14
ram:0003fa7a  ld.bu -0x4f68[r14],r14
ram:0003fa7e  st.b r14,0x0[r15]
ram:0003fa82  addi 0x5,r7,r13
ram:0003fa86  movhi 0xc,r0,r12
ram:0003fa8a  ld.bu -0x4f67[r12],r12
ram:0003fa8e  st.b r12,0x0[r13]
ram:0003fa92  addi 0x6,r7,r11
ram:0003fa96  mov 0x85bc,r17
ram:0003fa9c  addi 0x2,r17,r10
ram:0003faa0  ld.bu 0x0[r10],r16
ram:0003faa4  st.b r16,0x0[r11]
ram:0003faa8  addi 0x7,r7,r15
ram:0003faac  mov 0x85bc,r13
ram:0003fab2  addi 0x3,r13,r14
ram:0003fab6  ld.bu 0x0[r14],r12
ram:0003faba  st.b r12,0x0[r15]
ram:0003fabe  mov 0x0,r11
ram:0003fac0  LAB_ram_0003fac0: mov r11,r10
ram:0003fac2  jmp [lp]
*/
