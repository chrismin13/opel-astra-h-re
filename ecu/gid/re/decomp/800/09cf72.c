// FUN_ram_0009cf72 @ ram:0009cf72  (264 bytes)

void FUN_ram_0009cf72(int param_1)

{
  FUN_ram_0008b3de(param_1 + 0xd0,0x4000);
  FUN_ram_0008b3de(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x100);
  FUN_ram_0008e7da(param_1,5);
  FUN_ram_0008e714(param_1,6,param_1 + 0x3e0);
  FUN_ram_0008e714(param_1,7,param_1 + 0x1c0);
  FUN_ram_0008e714(param_1,8,param_1 + 0x2d0);
  FUN_ram_0008b59a(param_1 + 0x3e0,0,0);
  FUN_ram_0008baa0(param_1 + 0x3e0,1,0xb);
  FUN_ram_0008b696(param_1 + 0x3e0,0x76);
  FUN_ram_0008b3de(param_1 + 0x3e0,0x100);
  FUN_ram_0008b59a(param_1 + 0x1c0,0,0);
  FUN_ram_0008baa0(param_1 + 0x1c0,1,0xb);
  FUN_ram_0008b696(param_1 + 0x1c0,0x77);
  FUN_ram_0008b3de(param_1 + 0x1c0,0x100);
  FUN_ram_0008b59a(param_1 + 0x2d0,0,0);
  FUN_ram_0008baa0(param_1 + 0x2d0,1,0xb);
  FUN_ram_0008b696(param_1 + 0x2d0,0x78);
  FUN_ram_0008b3de(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009cf72  add -0x8,sp
ram:0009cf74  st.w lp,0x4[sp]
ram:0009cf78  st.w r29,0x0[sp]
ram:0009cf7c  mov r6,r29
ram:0009cf7e  movea 0xd0,r29,r6
ram:0009cf82  movea 0x4000,r0,r7
ram:0009cf86  jarl 0x0008b3de,lp
ram:0009cf8a  movea 0xe0,r29,r6
ram:0009cf8e  ld.hu 0xe6[r29],r17
ram:0009cf92  andi 0x3fff,r17,r16
ram:0009cf96  ori 0x100,r16,r15
ram:0009cf9a  mov r15,r14
ram:0009cf9c  zxh r14
ram:0009cf9e  mov r14,r13
ram:0009cfa0  mov r13,r7
ram:0009cfa2  jarl 0x0008b3de,lp
ram:0009cfa6  mov r29,r6
ram:0009cfa8  mov 0x5,r7
ram:0009cfaa  jarl 0x0008e7da,lp
ram:0009cfae  mov r29,r6
ram:0009cfb0  movea 0x3e0,r29,r8
ram:0009cfb4  mov 0x6,r7
ram:0009cfb6  jarl 0x0008e714,lp
ram:0009cfba  mov r29,r6
ram:0009cfbc  movea 0x1c0,r29,r8
ram:0009cfc0  mov 0x7,r7
ram:0009cfc2  jarl 0x0008e714,lp
ram:0009cfc6  mov r29,r6
ram:0009cfc8  movea 0x2d0,r29,r8
ram:0009cfcc  mov 0x8,r7
ram:0009cfce  jarl 0x0008e714,lp
ram:0009cfd2  movea 0x3e0,r29,r6
ram:0009cfd6  mov 0x0,r7
ram:0009cfd8  mov 0x0,r8
ram:0009cfda  jarl 0x0008b59a,lp
ram:0009cfde  movea 0x3e0,r29,r6
ram:0009cfe2  mov 0x1,r7
ram:0009cfe4  mov 0xb,r8
ram:0009cfe6  jarl 0x0008baa0,lp
ram:0009cfea  movea 0x3e0,r29,r6
ram:0009cfee  movea 0x76,r0,r7
ram:0009cff2  jarl 0x0008b696,lp
ram:0009cff6  movea 0x3e0,r29,r6
ram:0009cffa  movea 0x100,r0,r7
ram:0009cffe  jarl 0x0008b3de,lp
ram:0009d002  movea 0x1c0,r29,r6
ram:0009d006  mov 0x0,r7
ram:0009d008  mov 0x0,r8
ram:0009d00a  jarl 0x0008b59a,lp
ram:0009d00e  movea 0x1c0,r29,r6
ram:0009d012  mov 0x1,r7
ram:0009d014  mov 0xb,r8
ram:0009d016  jarl 0x0008baa0,lp
ram:0009d01a  movea 0x1c0,r29,r6
ram:0009d01e  movea 0x77,r0,r7
ram:0009d022  jarl 0x0008b696,lp
ram:0009d026  movea 0x1c0,r29,r6
ram:0009d02a  movea 0x100,r0,r7
ram:0009d02e  jarl 0x0008b3de,lp
ram:0009d032  movea 0x2d0,r29,r6
ram:0009d036  mov 0x0,r7
ram:0009d038  mov 0x0,r8
ram:0009d03a  jarl 0x0008b59a,lp
ram:0009d03e  movea 0x2d0,r29,r6
ram:0009d042  mov 0x1,r7
ram:0009d044  mov 0xb,r8
ram:0009d046  jarl 0x0008baa0,lp
ram:0009d04a  movea 0x2d0,r29,r6
ram:0009d04e  movea 0x78,r0,r7
ram:0009d052  jarl 0x0008b696,lp
ram:0009d056  movea 0x2d0,r29,r6
ram:0009d05a  movea 0x100,r0,r7
ram:0009d05e  jarl 0x0008b3de,lp
ram:0009d062  movea 0x16,r0,r12
ram:0009d066  st.b r12,0xc[r29]
ram:0009d06a  st.b r0,0x8c[r29]
ram:0009d06e  ld.w 0x4[sp],lp
ram:0009d072  ld.w 0x0[sp],r29
ram:0009d076  add 0x8,sp
ram:0009d078  jmp [lp]
*/
