// FUN_ram_0009df3a @ ram:0009df3a  (360 bytes)

void FUN_ram_0009df3a(int param_1)

{
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008bda4(param_1 + 0x90,0);
  FUN_ram_0008bf1e(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008bda4(param_1 + 0xa0,0);
  FUN_ram_0008befc(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008bda4(param_1 + 0xb0,0);
  FUN_ram_0008befc(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008bda4(param_1 + 0xc0,0);
  FUN_ram_0008befc(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  FUN_ram_0008bda4(param_1 + 0xd0,0);
  *(undefined1 *)(param_1 + 0x1e4) = 6;
  FUN_ram_0008bda4(param_1 + 0x1e0,0);
  *(undefined1 *)(param_1 + 0x2f4) = 7;
  FUN_ram_0008bda4(param_1 + 0x2f0,0);
  *(undefined1 *)(param_1 + 0x404) = 8;
  FUN_ram_0008bda4(param_1 + 0x400,0);
  *(undefined1 *)(param_1 + 0x514) = 9;
  FUN_ram_0008bda4(param_1 + 0x510,0);
  *(undefined1 *)(param_1 + 0x624) = 10;
  FUN_ram_0008bda4(param_1 + 0x620,0);
  FUN_ram_0009e0a2(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x90);
  FUN_ram_0008f0a6(param_1,param_1 + 0xa0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xc0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xd0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1e0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2f0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x400);
  FUN_ram_0008f0a6(param_1,param_1 + 0x510);
  FUN_ram_0008f0a6(param_1,param_1 + 0x620);
  return;
}


/* ---- disassembly ----
ram:0009df3a  add -0x8,sp
ram:0009df3c  st.w lp,0x4[sp]
ram:0009df40  st.w r29,0x0[sp]
ram:0009df44  mov r6,r29
ram:0009df46  mov 0x1,r17
ram:0009df48  st.b r17,0x94[r29]
ram:0009df4c  movea 0x90,r29,r6
ram:0009df50  mov 0x0,r7
ram:0009df52  jarl 0x0008bda4,lp
ram:0009df56  movea 0x90,r29,r6
ram:0009df5a  movea 0x21,r0,r7
ram:0009df5e  mov 0x0,r8
ram:0009df60  jarl 0x0008bf1e,lp
ram:0009df64  mov 0x2,r16
ram:0009df66  st.b r16,0xa4[r29]
ram:0009df6a  movea 0xa0,r29,r6
ram:0009df6e  mov 0x0,r7
ram:0009df70  jarl 0x0008bda4,lp
ram:0009df74  movea 0xa0,r29,r6
ram:0009df78  mov 0xd,r7
ram:0009df7a  mov 0x1,r8
ram:0009df7c  jarl 0x0008befc,lp
ram:0009df80  mov 0x3,r15
ram:0009df82  st.b r15,0xb4[r29]
ram:0009df86  movea 0xb0,r29,r6
ram:0009df8a  mov 0x0,r7
ram:0009df8c  jarl 0x0008bda4,lp
ram:0009df90  movea 0xb0,r29,r6
ram:0009df94  mov 0x4,r7
ram:0009df96  movea 0x22,r0,r8
ram:0009df9a  jarl 0x0008befc,lp
ram:0009df9e  mov 0x4,r14
ram:0009dfa0  st.b r14,0xc4[r29]
ram:0009dfa4  movea 0xc0,r29,r6
ram:0009dfa8  mov 0x0,r7
ram:0009dfaa  jarl 0x0008bda4,lp
ram:0009dfae  movea 0xc0,r29,r6
ram:0009dfb2  mov 0xc,r7
ram:0009dfb4  movea 0x20,r0,r8
ram:0009dfb8  jarl 0x0008befc,lp
ram:0009dfbc  mov 0x5,r13
ram:0009dfbe  st.b r13,0xd4[r29]
ram:0009dfc2  movea 0xd0,r29,r6
ram:0009dfc6  mov 0x0,r7
ram:0009dfc8  jarl 0x0008bda4,lp
ram:0009dfcc  mov 0x6,r12
ram:0009dfce  st.b r12,0x1e4[r29]
ram:0009dfd2  movea 0x1e0,r29,r6
ram:0009dfd6  mov 0x0,r7
ram:0009dfd8  jarl 0x0008bda4,lp
ram:0009dfdc  mov 0x7,r11
ram:0009dfde  st.b r11,0x2f4[r29]
ram:0009dfe2  movea 0x2f0,r29,r6
ram:0009dfe6  mov 0x0,r7
ram:0009dfe8  jarl 0x0008bda4,lp
ram:0009dfec  mov 0x8,r10
ram:0009dfee  st.b r10,0x404[r29]
ram:0009dff2  movea 0x400,r29,r6
ram:0009dff6  mov 0x0,r7
ram:0009dff8  jarl 0x0008bda4,lp
ram:0009dffc  mov 0x9,r17
ram:0009dffe  st.b r17,0x514[r29]
ram:0009e002  movea 0x510,r29,r6
ram:0009e006  mov 0x0,r7
ram:0009e008  jarl 0x0008bda4,lp
ram:0009e00c  mov 0xa,r16
ram:0009e00e  st.b r16,0x624[r29]
ram:0009e012  movea 0x620,r29,r6
ram:0009e016  mov 0x0,r7
ram:0009e018  jarl 0x0008bda4,lp
ram:0009e01c  mov r29,r6
ram:0009e01e  jarl 0x0009e0a2,lp
ram:0009e022  movea 0x16,r0,r15
ram:0009e026  st.b r15,0xc[r29]
ram:0009e02a  mov r29,r6
ram:0009e02c  mov 0x0,r7
ram:0009e02e  jarl 0x0008f2a2,lp
ram:0009e032  mov r29,r6
ram:0009e034  movea 0x90,r29,r7
ram:0009e038  jarl 0x0008f0a6,lp
ram:0009e03c  mov r29,r6
ram:0009e03e  movea 0xa0,r29,r7
ram:0009e042  jarl 0x0008f0a6,lp
ram:0009e046  mov r29,r6
ram:0009e048  movea 0xb0,r29,r7
ram:0009e04c  jarl 0x0008f0a6,lp
ram:0009e050  mov r29,r6
ram:0009e052  movea 0xc0,r29,r7
ram:0009e056  jarl 0x0008f0a6,lp
ram:0009e05a  mov r29,r6
ram:0009e05c  movea 0xd0,r29,r7
ram:0009e060  jarl 0x0008f0a6,lp
ram:0009e064  mov r29,r6
ram:0009e066  movea 0x1e0,r29,r7
ram:0009e06a  jarl 0x0008f0a6,lp
ram:0009e06e  mov r29,r6
ram:0009e070  movea 0x2f0,r29,r7
ram:0009e074  jarl 0x0008f0a6,lp
ram:0009e078  mov r29,r6
ram:0009e07a  movea 0x400,r29,r7
ram:0009e07e  jarl 0x0008f0a6,lp
ram:0009e082  mov r29,r6
ram:0009e084  movea 0x510,r29,r7
ram:0009e088  jarl 0x0008f0a6,lp
ram:0009e08c  mov r29,r6
ram:0009e08e  movea 0x620,r29,r7
ram:0009e092  jarl 0x0008f0a6,lp
ram:0009e096  ld.w 0x4[sp],lp
ram:0009e09a  ld.w 0x0[sp],r29
ram:0009e09e  add 0x8,sp
ram:0009e0a0  jmp [lp]
*/
