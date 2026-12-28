// FUN_ram_0009c74a @ ram:0009c74a  (336 bytes)

void FUN_ram_0009c74a(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  FUN_ram_0008b3de(param_1 + 0x8c,0);
  FUN_ram_0008b558(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  FUN_ram_0008b3de(param_1 + 0x9c,0);
  FUN_ram_0008b536(param_1 + 0x9c,0xd,1);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  FUN_ram_0008b3de(param_1 + 0xac,0);
  FUN_ram_0008b536(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  FUN_ram_0008b3de(param_1 + 0xbc,0);
  FUN_ram_0008b536(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 6;
  FUN_ram_0008b3de(param_1 + 0xcc,0x100);
  *(undefined1 *)(param_1 + 0x1e0) = 7;
  FUN_ram_0008b3de(param_1 + 0x1dc,0x100);
  *(undefined1 *)(param_1 + 0x2f0) = 8;
  FUN_ram_0008b3de(param_1 + 0x2ec,0x100);
  *(undefined1 *)(param_1 + 0x400) = 9;
  FUN_ram_0008b3de(param_1 + 0x3fc,0x100);
  uVar1 = FUN_ram_0009e864();
  uVar1 = FUN_ram_0009e940(uVar1);
  FUN_ram_0009c89a(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008e8f4(param_1,6);
  FUN_ram_0008e8dc(param_1,0);
  FUN_ram_0008e6e0(param_1,param_1 + 0x8c);
  FUN_ram_0008e6e0(param_1,param_1 + 0x9c);
  FUN_ram_0008e6e0(param_1,param_1 + 0xac);
  FUN_ram_0008e6e0(param_1,param_1 + 0xbc);
  FUN_ram_0008e6e0(param_1,param_1 + 0xcc);
  FUN_ram_0008e6e0(param_1,param_1 + 0x1dc);
  FUN_ram_0008e6e0(param_1,param_1 + 0x2ec);
  FUN_ram_0008e6e0(param_1,param_1 + 0x3fc);
  return;
}


/* ---- disassembly ----
ram:0009c74a  add -0x8,sp
ram:0009c74c  st.w lp,0x4[sp]
ram:0009c750  st.w r29,0x0[sp]
ram:0009c754  mov r6,r29
ram:0009c756  mov 0x1,r17
ram:0009c758  st.b r17,0x90[r29]
ram:0009c75c  movea 0x8c,r29,r6
ram:0009c760  mov 0x0,r7
ram:0009c762  jarl 0x0008b3de,lp
ram:0009c766  movea 0x8c,r29,r6
ram:0009c76a  movea 0x21,r0,r7
ram:0009c76e  mov 0x0,r8
ram:0009c770  jarl 0x0008b558,lp
ram:0009c774  mov 0x2,r16
ram:0009c776  st.b r16,0xa0[r29]
ram:0009c77a  movea 0x9c,r29,r6
ram:0009c77e  mov 0x0,r7
ram:0009c780  jarl 0x0008b3de,lp
ram:0009c784  movea 0x9c,r29,r6
ram:0009c788  mov 0xd,r7
ram:0009c78a  mov 0x1,r8
ram:0009c78c  jarl 0x0008b536,lp
ram:0009c790  mov 0x3,r15
ram:0009c792  st.b r15,0xb0[r29]
ram:0009c796  movea 0xac,r29,r6
ram:0009c79a  mov 0x0,r7
ram:0009c79c  jarl 0x0008b3de,lp
ram:0009c7a0  movea 0xac,r29,r6
ram:0009c7a4  mov 0x4,r7
ram:0009c7a6  movea 0x22,r0,r8
ram:0009c7aa  jarl 0x0008b536,lp
ram:0009c7ae  mov 0x4,r14
ram:0009c7b0  st.b r14,0xc0[r29]
ram:0009c7b4  movea 0xbc,r29,r6
ram:0009c7b8  mov 0x0,r7
ram:0009c7ba  jarl 0x0008b3de,lp
ram:0009c7be  movea 0xbc,r29,r6
ram:0009c7c2  mov 0xc,r7
ram:0009c7c4  movea 0x20,r0,r8
ram:0009c7c8  jarl 0x0008b536,lp
ram:0009c7cc  mov 0x6,r13
ram:0009c7ce  st.b r13,0xd0[r29]
ram:0009c7d2  movea 0xcc,r29,r6
ram:0009c7d6  movea 0x100,r0,r7
ram:0009c7da  jarl 0x0008b3de,lp
ram:0009c7de  mov 0x7,r12
ram:0009c7e0  st.b r12,0x1e0[r29]
ram:0009c7e4  movea 0x1dc,r29,r6
ram:0009c7e8  movea 0x100,r0,r7
ram:0009c7ec  jarl 0x0008b3de,lp
ram:0009c7f0  mov 0x8,r11
ram:0009c7f2  st.b r11,0x2f0[r29]
ram:0009c7f6  movea 0x2ec,r29,r6
ram:0009c7fa  movea 0x100,r0,r7
ram:0009c7fe  jarl 0x0008b3de,lp
ram:0009c802  mov 0x9,r10
ram:0009c804  st.b r10,0x400[r29]
ram:0009c808  movea 0x3fc,r29,r6
ram:0009c80c  movea 0x100,r0,r7
ram:0009c810  jarl 0x0008b3de,lp
ram:0009c814  jarl 0x0009e864,lp
ram:0009c818  mov r10,r6
ram:0009c81a  jarl 0x0009e940,lp
ram:0009c81e  mov r29,r6
ram:0009c820  mov r10,r7
ram:0009c822  jarl 0x0009c89a,lp
ram:0009c826  movea 0x16,r0,r17
ram:0009c82a  st.b r17,0xc[r29]
ram:0009c82e  mov r29,r6
ram:0009c830  mov 0x6,r7
ram:0009c832  jarl 0x0008e8f4,lp
ram:0009c836  mov r29,r6
ram:0009c838  mov 0x0,r7
ram:0009c83a  jarl 0x0008e8dc,lp
ram:0009c83e  mov r29,r6
ram:0009c840  movea 0x8c,r29,r7
ram:0009c844  jarl 0x0008e6e0,lp
ram:0009c848  mov r29,r6
ram:0009c84a  movea 0x9c,r29,r7
ram:0009c84e  jarl 0x0008e6e0,lp
ram:0009c852  mov r29,r6
ram:0009c854  movea 0xac,r29,r7
ram:0009c858  jarl 0x0008e6e0,lp
ram:0009c85c  mov r29,r6
ram:0009c85e  movea 0xbc,r29,r7
ram:0009c862  jarl 0x0008e6e0,lp
ram:0009c866  mov r29,r6
ram:0009c868  movea 0xcc,r29,r7
ram:0009c86c  jarl 0x0008e6e0,lp
ram:0009c870  mov r29,r6
ram:0009c872  movea 0x1dc,r29,r7
ram:0009c876  jarl 0x0008e6e0,lp
ram:0009c87a  mov r29,r6
ram:0009c87c  movea 0x2ec,r29,r7
ram:0009c880  jarl 0x0008e6e0,lp
ram:0009c884  mov r29,r6
ram:0009c886  movea 0x3fc,r29,r7
ram:0009c88a  jarl 0x0008e6e0,lp
ram:0009c88e  ld.w 0x4[sp],lp
ram:0009c892  ld.w 0x0[sp],r29
ram:0009c896  add 0x8,sp
ram:0009c898  jmp [lp]
*/
