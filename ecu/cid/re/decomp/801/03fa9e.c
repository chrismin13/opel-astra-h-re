// did_76_compatibility @ ram:0003fa9e  (162 bytes)

/* DID 76: 8 identification bytes from ROM */

undefined4
did_76_compatibility(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000bbf88;
    param_2[1] = DAT_ram_000bbf89;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000bbf48;
    param_2[5] = DAT_ram_000bbf49;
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
ram:0003fa9e  zxb r9
ram:0003faa0  mov r9,r17
ram:0003faa2  cmp r0,r17
ram:0003faa4  be 0x0003faac
ram:0003faa6  movea 0x31,r0,r11
ram:0003faaa  br 0x0003fb3c
ram:0003faac  LAB_ram_0003faac: movhi 0xc,r0,r16
ram:0003fab0  ld.bu -0x4078[r16],r16
ram:0003fab4  st.b r16,0x0[r7]
ram:0003fab8  addi 0x1,r7,r15
ram:0003fabc  movhi 0xc,r0,r14
ram:0003fac0  ld.bu -0x4077[r14],r14
ram:0003fac4  st.b r14,0x0[r15]
ram:0003fac8  addi 0x2,r7,r13
ram:0003facc  movhi 0x1,r0,r12
ram:0003fad0  ld.bu -0x7a44[r12],r12
ram:0003fad4  st.b r12,0x0[r13]
ram:0003fad8  addi 0x3,r7,r11
ram:0003fadc  mov 0x85bc,r17
ram:0003fae2  addi 0x1,r17,r10
ram:0003fae6  ld.bu 0x0[r10],r16
ram:0003faea  st.b r16,0x0[r11]
ram:0003faee  addi 0x4,r7,r15
ram:0003faf2  movhi 0xc,r0,r14
ram:0003faf6  ld.bu -0x40b8[r14],r14
ram:0003fafa  st.b r14,0x0[r15]
ram:0003fafe  addi 0x5,r7,r13
ram:0003fb02  movhi 0xc,r0,r12
ram:0003fb06  ld.bu -0x40b7[r12],r12
ram:0003fb0a  st.b r12,0x0[r13]
ram:0003fb0e  addi 0x6,r7,r11
ram:0003fb12  mov 0x85bc,r17
ram:0003fb18  addi 0x2,r17,r10
ram:0003fb1c  ld.bu 0x0[r10],r16
ram:0003fb20  st.b r16,0x0[r11]
ram:0003fb24  addi 0x7,r7,r15
ram:0003fb28  mov 0x85bc,r13
ram:0003fb2e  addi 0x3,r13,r14
ram:0003fb32  ld.bu 0x0[r14],r12
ram:0003fb36  st.b r12,0x0[r15]
ram:0003fb3a  mov 0x0,r11
ram:0003fb3c  LAB_ram_0003fb3c: mov r11,r10
ram:0003fb3e  jmp [lp]
*/
