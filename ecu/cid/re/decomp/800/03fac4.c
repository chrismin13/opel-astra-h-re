// did_77_checksums @ ram:0003fac4  (98 bytes)

/* DID 77: 4 bytes at 85C0 */

undefined4 did_77_checksums(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085c0;
    param_2[1] = DAT_ram_000085c1;
    param_2[2] = DAT_ram_000085c2;
    param_2[3] = DAT_ram_000085c3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fac4  zxb r9
ram:0003fac6  mov r9,r17
ram:0003fac8  cmp r0,r17
ram:0003faca  be 0x0003fad2
ram:0003facc  movea 0x31,r0,r11
ram:0003fad0  br 0x0003fb22
ram:0003fad2  LAB_ram_0003fad2: movhi 0x1,r0,r16
ram:0003fad6  ld.bu -0x7a40[r16],r16
ram:0003fada  st.b r16,0x0[r7]
ram:0003fade  addi 0x1,r7,r15
ram:0003fae2  mov 0x85c0,r13
ram:0003fae8  addi 0x1,r13,r14
ram:0003faec  ld.bu 0x0[r14],r12
ram:0003faf0  st.b r12,0x0[r15]
ram:0003faf4  addi 0x2,r7,r11
ram:0003faf8  mov 0x85c0,r17
ram:0003fafe  addi 0x2,r17,r10
ram:0003fb02  ld.bu 0x0[r10],r16
ram:0003fb06  st.b r16,0x0[r11]
ram:0003fb0a  addi 0x3,r7,r15
ram:0003fb0e  mov 0x85c0,r13
ram:0003fb14  addi 0x3,r13,r14
ram:0003fb18  ld.bu 0x0[r14],r12
ram:0003fb1c  st.b r12,0x0[r15]
ram:0003fb20  mov 0x0,r11
ram:0003fb22  LAB_ram_0003fb22: mov r11,r10
ram:0003fb24  jmp [lp]
*/
