// FUN_ram_0009d47c @ ram:0009d47c  (360 bytes)

void FUN_ram_0009d47c(int param_1)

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
  FUN_ram_0009d5e4(param_1);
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
ram:0009d47c  add -0x8,sp
ram:0009d47e  st.w lp,0x4[sp]
ram:0009d482  st.w r29,0x0[sp]
ram:0009d486  mov r6,r29
ram:0009d488  mov 0x1,r17
ram:0009d48a  st.b r17,0x94[r29]
ram:0009d48e  movea 0x90,r29,r6
ram:0009d492  mov 0x0,r7
ram:0009d494  jarl 0x0008b3de,lp
ram:0009d498  movea 0x90,r29,r6
ram:0009d49c  movea 0x21,r0,r7
ram:0009d4a0  mov 0x0,r8
ram:0009d4a2  jarl 0x0008b558,lp
ram:0009d4a6  mov 0x2,r16
ram:0009d4a8  st.b r16,0xa4[r29]
ram:0009d4ac  movea 0xa0,r29,r6
ram:0009d4b0  mov 0x0,r7
ram:0009d4b2  jarl 0x0008b3de,lp
ram:0009d4b6  movea 0xa0,r29,r6
ram:0009d4ba  mov 0xd,r7
ram:0009d4bc  mov 0x1,r8
ram:0009d4be  jarl 0x0008b536,lp
ram:0009d4c2  mov 0x3,r15
ram:0009d4c4  st.b r15,0xb4[r29]
ram:0009d4c8  movea 0xb0,r29,r6
ram:0009d4cc  mov 0x0,r7
ram:0009d4ce  jarl 0x0008b3de,lp
ram:0009d4d2  movea 0xb0,r29,r6
ram:0009d4d6  mov 0x4,r7
ram:0009d4d8  movea 0x22,r0,r8
ram:0009d4dc  jarl 0x0008b536,lp
ram:0009d4e0  mov 0x4,r14
ram:0009d4e2  st.b r14,0xc4[r29]
ram:0009d4e6  movea 0xc0,r29,r6
ram:0009d4ea  mov 0x0,r7
ram:0009d4ec  jarl 0x0008b3de,lp
ram:0009d4f0  movea 0xc0,r29,r6
ram:0009d4f4  mov 0xc,r7
ram:0009d4f6  movea 0x20,r0,r8
ram:0009d4fa  jarl 0x0008b536,lp
ram:0009d4fe  mov 0x5,r13
ram:0009d500  st.b r13,0xd4[r29]
ram:0009d504  movea 0xd0,r29,r6
ram:0009d508  mov 0x0,r7
ram:0009d50a  jarl 0x0008b3de,lp
ram:0009d50e  mov 0x6,r12
ram:0009d510  st.b r12,0x1e4[r29]
ram:0009d514  movea 0x1e0,r29,r6
ram:0009d518  mov 0x0,r7
ram:0009d51a  jarl 0x0008b3de,lp
ram:0009d51e  mov 0x7,r11
ram:0009d520  st.b r11,0x2f4[r29]
ram:0009d524  movea 0x2f0,r29,r6
ram:0009d528  mov 0x0,r7
ram:0009d52a  jarl 0x0008b3de,lp
ram:0009d52e  mov 0x8,r10
ram:0009d530  st.b r10,0x404[r29]
ram:0009d534  movea 0x400,r29,r6
ram:0009d538  mov 0x0,r7
ram:0009d53a  jarl 0x0008b3de,lp
ram:0009d53e  mov 0x9,r17
ram:0009d540  st.b r17,0x514[r29]
ram:0009d544  movea 0x510,r29,r6
ram:0009d548  mov 0x0,r7
ram:0009d54a  jarl 0x0008b3de,lp
ram:0009d54e  mov 0xa,r16
ram:0009d550  st.b r16,0x624[r29]
ram:0009d554  movea 0x620,r29,r6
ram:0009d558  mov 0x0,r7
ram:0009d55a  jarl 0x0008b3de,lp
ram:0009d55e  mov r29,r6
ram:0009d560  jarl 0x0009d5e4,lp
ram:0009d564  movea 0x16,r0,r15
ram:0009d568  st.b r15,0xc[r29]
ram:0009d56c  mov r29,r6
ram:0009d56e  mov 0x0,r7
ram:0009d570  jarl 0x0008e8dc,lp
ram:0009d574  mov r29,r6
ram:0009d576  movea 0x90,r29,r7
ram:0009d57a  jarl 0x0008e6e0,lp
ram:0009d57e  mov r29,r6
ram:0009d580  movea 0xa0,r29,r7
ram:0009d584  jarl 0x0008e6e0,lp
ram:0009d588  mov r29,r6
ram:0009d58a  movea 0xb0,r29,r7
ram:0009d58e  jarl 0x0008e6e0,lp
ram:0009d592  mov r29,r6
ram:0009d594  movea 0xc0,r29,r7
ram:0009d598  jarl 0x0008e6e0,lp
ram:0009d59c  mov r29,r6
ram:0009d59e  movea 0xd0,r29,r7
ram:0009d5a2  jarl 0x0008e6e0,lp
ram:0009d5a6  mov r29,r6
ram:0009d5a8  movea 0x1e0,r29,r7
ram:0009d5ac  jarl 0x0008e6e0,lp
ram:0009d5b0  mov r29,r6
ram:0009d5b2  movea 0x2f0,r29,r7
ram:0009d5b6  jarl 0x0008e6e0,lp
ram:0009d5ba  mov r29,r6
ram:0009d5bc  movea 0x400,r29,r7
ram:0009d5c0  jarl 0x0008e6e0,lp
ram:0009d5c4  mov r29,r6
ram:0009d5c6  movea 0x510,r29,r7
ram:0009d5ca  jarl 0x0008e6e0,lp
ram:0009d5ce  mov r29,r6
ram:0009d5d0  movea 0x620,r29,r7
ram:0009d5d4  jarl 0x0008e6e0,lp
ram:0009d5d8  ld.w 0x4[sp],lp
ram:0009d5dc  ld.w 0x0[sp],r29
ram:0009d5e0  add 0x8,sp
ram:0009d5e2  jmp [lp]
*/
