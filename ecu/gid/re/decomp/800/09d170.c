// FUN_ram_0009d170 @ ram:0009d170  (360 bytes)

void FUN_ram_0009d170(int param_1)

{
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008b3de(param_1 + 0x90,0);
  FUN_ram_0008b558(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008b3de(param_1 + 0xa0,0);
  FUN_ram_0008b536(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008b3de(param_1 + 0xb0,0);
  FUN_ram_0008b536(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008b3de(param_1 + 0xc0,0);
  FUN_ram_0008b536(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  FUN_ram_0008b3de(param_1 + 0xd0,0);
  *(undefined1 *)(param_1 + 0x1e4) = 6;
  FUN_ram_0008b3de(param_1 + 0x1e0,0);
  *(undefined1 *)(param_1 + 0x2f4) = 7;
  FUN_ram_0008b3de(param_1 + 0x2f0,0);
  *(undefined1 *)(param_1 + 0x404) = 8;
  FUN_ram_0008b3de(param_1 + 0x400,0);
  *(undefined1 *)(param_1 + 0x514) = 9;
  FUN_ram_0008b3de(param_1 + 0x510,0);
  *(undefined1 *)(param_1 + 0x624) = 10;
  FUN_ram_0008b3de(param_1 + 0x620,0);
  FUN_ram_0009d2d8(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008e8dc(param_1,0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x90);
  FUN_ram_0008e6e0(param_1,param_1 + 0xa0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xb0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xc0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xd0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x1e0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2f0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x400);
  FUN_ram_0008e6e0(param_1,param_1 + 0x510);
  FUN_ram_0008e6e0(param_1,param_1 + 0x620);
  return;
}


/* ---- disassembly ----
ram:0009d170  add -0x8,sp
ram:0009d172  st.w lp,0x4[sp]
ram:0009d176  st.w r29,0x0[sp]
ram:0009d17a  mov r6,r29
ram:0009d17c  mov 0x1,r17
ram:0009d17e  st.b r17,0x94[r29]
ram:0009d182  movea 0x90,r29,r6
ram:0009d186  mov 0x0,r7
ram:0009d188  jarl 0x0008b3de,lp
ram:0009d18c  movea 0x90,r29,r6
ram:0009d190  movea 0x21,r0,r7
ram:0009d194  mov 0x0,r8
ram:0009d196  jarl 0x0008b558,lp
ram:0009d19a  mov 0x2,r16
ram:0009d19c  st.b r16,0xa4[r29]
ram:0009d1a0  movea 0xa0,r29,r6
ram:0009d1a4  mov 0x0,r7
ram:0009d1a6  jarl 0x0008b3de,lp
ram:0009d1aa  movea 0xa0,r29,r6
ram:0009d1ae  mov 0xd,r7
ram:0009d1b0  mov 0x1,r8
ram:0009d1b2  jarl 0x0008b536,lp
ram:0009d1b6  mov 0x3,r15
ram:0009d1b8  st.b r15,0xb4[r29]
ram:0009d1bc  movea 0xb0,r29,r6
ram:0009d1c0  mov 0x0,r7
ram:0009d1c2  jarl 0x0008b3de,lp
ram:0009d1c6  movea 0xb0,r29,r6
ram:0009d1ca  mov 0x4,r7
ram:0009d1cc  movea 0x22,r0,r8
ram:0009d1d0  jarl 0x0008b536,lp
ram:0009d1d4  mov 0x4,r14
ram:0009d1d6  st.b r14,0xc4[r29]
ram:0009d1da  movea 0xc0,r29,r6
ram:0009d1de  mov 0x0,r7
ram:0009d1e0  jarl 0x0008b3de,lp
ram:0009d1e4  movea 0xc0,r29,r6
ram:0009d1e8  mov 0xc,r7
ram:0009d1ea  movea 0x20,r0,r8
ram:0009d1ee  jarl 0x0008b536,lp
ram:0009d1f2  mov 0x5,r13
ram:0009d1f4  st.b r13,0xd4[r29]
ram:0009d1f8  movea 0xd0,r29,r6
ram:0009d1fc  mov 0x0,r7
ram:0009d1fe  jarl 0x0008b3de,lp
ram:0009d202  mov 0x6,r12
ram:0009d204  st.b r12,0x1e4[r29]
ram:0009d208  movea 0x1e0,r29,r6
ram:0009d20c  mov 0x0,r7
ram:0009d20e  jarl 0x0008b3de,lp
ram:0009d212  mov 0x7,r11
ram:0009d214  st.b r11,0x2f4[r29]
ram:0009d218  movea 0x2f0,r29,r6
ram:0009d21c  mov 0x0,r7
ram:0009d21e  jarl 0x0008b3de,lp
ram:0009d222  mov 0x8,r10
ram:0009d224  st.b r10,0x404[r29]
ram:0009d228  movea 0x400,r29,r6
ram:0009d22c  mov 0x0,r7
ram:0009d22e  jarl 0x0008b3de,lp
ram:0009d232  mov 0x9,r17
ram:0009d234  st.b r17,0x514[r29]
ram:0009d238  movea 0x510,r29,r6
ram:0009d23c  mov 0x0,r7
ram:0009d23e  jarl 0x0008b3de,lp
ram:0009d242  mov 0xa,r16
ram:0009d244  st.b r16,0x624[r29]
ram:0009d248  movea 0x620,r29,r6
ram:0009d24c  mov 0x0,r7
ram:0009d24e  jarl 0x0008b3de,lp
ram:0009d252  mov r29,r6
ram:0009d254  jarl 0x0009d2d8,lp
ram:0009d258  movea 0x16,r0,r15
ram:0009d25c  st.b r15,0xc[r29]
ram:0009d260  mov r29,r6
ram:0009d262  mov 0x0,r7
ram:0009d264  jarl 0x0008e8dc,lp
ram:0009d268  mov r29,r6
ram:0009d26a  movea 0x90,r29,r7
ram:0009d26e  jarl 0x0008e6e0,lp
ram:0009d272  mov r29,r6
ram:0009d274  movea 0xa0,r29,r7
ram:0009d278  jarl 0x0008e6e0,lp
ram:0009d27c  mov r29,r6
ram:0009d27e  movea 0xb0,r29,r7
ram:0009d282  jarl 0x0008e6e0,lp
ram:0009d286  mov r29,r6
ram:0009d288  movea 0xc0,r29,r7
ram:0009d28c  jarl 0x0008e6e0,lp
ram:0009d290  mov r29,r6
ram:0009d292  movea 0xd0,r29,r7
ram:0009d296  jarl 0x0008e6e0,lp
ram:0009d29a  mov r29,r6
ram:0009d29c  movea 0x1e0,r29,r7
ram:0009d2a0  jarl 0x0008e6e0,lp
ram:0009d2a4  mov r29,r6
ram:0009d2a6  movea 0x2f0,r29,r7
ram:0009d2aa  jarl 0x0008e6e0,lp
ram:0009d2ae  mov r29,r6
ram:0009d2b0  movea 0x400,r29,r7
ram:0009d2b4  jarl 0x0008e6e0,lp
ram:0009d2b8  mov r29,r6
ram:0009d2ba  movea 0x510,r29,r7
ram:0009d2be  jarl 0x0008e6e0,lp
ram:0009d2c2  mov r29,r6
ram:0009d2c4  movea 0x620,r29,r7
ram:0009d2c8  jarl 0x0008e6e0,lp
ram:0009d2cc  ld.w 0x4[sp],lp
ram:0009d2d0  ld.w 0x0[sp],r29
ram:0009d2d4  add 0x8,sp
ram:0009d2d6  jmp [lp]
*/
