// FUN_ram_0009b450 @ ram:0009b450  (324 bytes)

void FUN_ram_0009b450(int param_1)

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
  *(undefined1 *)(param_1 + 0xd4) = 6;
  FUN_ram_0008b3de(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  FUN_ram_0008b3de(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  FUN_ram_0008b3de(param_1 + 0x2f0,0x124);
  *(undefined1 *)(param_1 + 0x404) = 9;
  FUN_ram_0008b3de(param_1 + 0x400,0x124);
  FUN_ram_0009b83a(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008e8f4(param_1,6);
  FUN_ram_0008e8dc(param_1,0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x90);
  FUN_ram_0008e6e0(param_1,param_1 + 0xa0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xb0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xc0);
  FUN_ram_0008e6e0(param_1,param_1 + 0xd0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x1e0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2f0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x400);
  return;
}


/* ---- disassembly ----
ram:0009b450  add -0x8,sp
ram:0009b452  st.w lp,0x4[sp]
ram:0009b456  st.w r29,0x0[sp]
ram:0009b45a  mov r6,r29
ram:0009b45c  mov 0x1,r17
ram:0009b45e  st.b r17,0x94[r29]
ram:0009b462  movea 0x90,r29,r6
ram:0009b466  mov 0x0,r7
ram:0009b468  jarl 0x0008b3de,lp
ram:0009b46c  movea 0x90,r29,r6
ram:0009b470  movea 0x21,r0,r7
ram:0009b474  mov 0x0,r8
ram:0009b476  jarl 0x0008b558,lp
ram:0009b47a  mov 0x2,r16
ram:0009b47c  st.b r16,0xa4[r29]
ram:0009b480  movea 0xa0,r29,r6
ram:0009b484  mov 0x0,r7
ram:0009b486  jarl 0x0008b3de,lp
ram:0009b48a  movea 0xa0,r29,r6
ram:0009b48e  mov 0xd,r7
ram:0009b490  mov 0x1,r8
ram:0009b492  jarl 0x0008b536,lp
ram:0009b496  mov 0x3,r15
ram:0009b498  st.b r15,0xb4[r29]
ram:0009b49c  movea 0xb0,r29,r6
ram:0009b4a0  mov 0x0,r7
ram:0009b4a2  jarl 0x0008b3de,lp
ram:0009b4a6  movea 0xb0,r29,r6
ram:0009b4aa  mov 0x4,r7
ram:0009b4ac  movea 0x22,r0,r8
ram:0009b4b0  jarl 0x0008b536,lp
ram:0009b4b4  mov 0x4,r14
ram:0009b4b6  st.b r14,0xc4[r29]
ram:0009b4ba  movea 0xc0,r29,r6
ram:0009b4be  mov 0x0,r7
ram:0009b4c0  jarl 0x0008b3de,lp
ram:0009b4c4  movea 0xc0,r29,r6
ram:0009b4c8  mov 0xc,r7
ram:0009b4ca  movea 0x20,r0,r8
ram:0009b4ce  jarl 0x0008b536,lp
ram:0009b4d2  mov 0x6,r13
ram:0009b4d4  st.b r13,0xd4[r29]
ram:0009b4d8  movea 0xd0,r29,r6
ram:0009b4dc  movea 0x12c,r0,r7
ram:0009b4e0  jarl 0x0008b3de,lp
ram:0009b4e4  mov 0x7,r12
ram:0009b4e6  st.b r12,0x1e4[r29]
ram:0009b4ea  movea 0x1e0,r29,r6
ram:0009b4ee  movea 0x124,r0,r7
ram:0009b4f2  jarl 0x0008b3de,lp
ram:0009b4f6  mov 0x8,r11
ram:0009b4f8  st.b r11,0x2f4[r29]
ram:0009b4fc  movea 0x2f0,r29,r6
ram:0009b500  movea 0x124,r0,r7
ram:0009b504  jarl 0x0008b3de,lp
ram:0009b508  mov 0x9,r10
ram:0009b50a  st.b r10,0x404[r29]
ram:0009b50e  movea 0x400,r29,r6
ram:0009b512  movea 0x124,r0,r7
ram:0009b516  jarl 0x0008b3de,lp
ram:0009b51a  mov r29,r6
ram:0009b51c  jarl 0x0009b83a,lp
ram:0009b520  movea 0x16,r0,r17
ram:0009b524  st.b r17,0xc[r29]
ram:0009b528  mov r29,r6
ram:0009b52a  mov 0x6,r7
ram:0009b52c  jarl 0x0008e8f4,lp
ram:0009b530  mov r29,r6
ram:0009b532  mov 0x0,r7
ram:0009b534  jarl 0x0008e8dc,lp
ram:0009b538  mov r29,r6
ram:0009b53a  movea 0x90,r29,r7
ram:0009b53e  jarl 0x0008e6e0,lp
ram:0009b542  mov r29,r6
ram:0009b544  movea 0xa0,r29,r7
ram:0009b548  jarl 0x0008e6e0,lp
ram:0009b54c  mov r29,r6
ram:0009b54e  movea 0xb0,r29,r7
ram:0009b552  jarl 0x0008e6e0,lp
ram:0009b556  mov r29,r6
ram:0009b558  movea 0xc0,r29,r7
ram:0009b55c  jarl 0x0008e6e0,lp
ram:0009b560  mov r29,r6
ram:0009b562  movea 0xd0,r29,r7
ram:0009b566  jarl 0x0008e6e0,lp
ram:0009b56a  mov r29,r6
ram:0009b56c  movea 0x1e0,r29,r7
ram:0009b570  jarl 0x0008e6e0,lp
ram:0009b574  mov r29,r6
ram:0009b576  movea 0x2f0,r29,r7
ram:0009b57a  jarl 0x0008e6e0,lp
ram:0009b57e  mov r29,r6
ram:0009b580  movea 0x400,r29,r7
ram:0009b584  jarl 0x0008e6e0,lp
ram:0009b588  ld.w 0x4[sp],lp
ram:0009b58c  ld.w 0x0[sp],r29
ram:0009b590  add 0x8,sp
ram:0009b592  jmp [lp]
*/
