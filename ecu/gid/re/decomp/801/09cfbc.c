// FUN_ram_0009cfbc @ ram:0009cfbc  (314 bytes)

void FUN_ram_0009cfbc(int param_1)

{
  undefined4 uVar1;
  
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
  *(undefined1 *)(param_1 + 0xd4) = 6;
  FUN_ram_0008bda4(param_1 + 0xd0,300);
  *(undefined1 *)(param_1 + 0x1e4) = 7;
  FUN_ram_0008bda4(param_1 + 0x1e0,0x124);
  *(undefined1 *)(param_1 + 0x2f4) = 8;
  FUN_ram_0008bda4(param_1 + 0x2f0,0x124);
  FUN_ram_0009d340(param_1);
  uVar1 = FUN_ram_0009f62e();
  uVar1 = FUN_ram_0009f716(uVar1);
  FUN_ram_0009d12c(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008f2ba(param_1,6);
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x90);
  FUN_ram_0008f0a6(param_1,param_1 + 0xa0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xc0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xd0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1e0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2f0);
  return;
}


/* ---- disassembly ----
ram:0009cfbc  add -0x8,sp
ram:0009cfbe  st.w lp,0x4[sp]
ram:0009cfc2  st.w r29,0x0[sp]
ram:0009cfc6  mov r6,r29
ram:0009cfc8  mov 0x1,r17
ram:0009cfca  st.b r17,0x94[r29]
ram:0009cfce  movea 0x90,r29,r6
ram:0009cfd2  mov 0x0,r7
ram:0009cfd4  jarl 0x0008bda4,lp
ram:0009cfd8  movea 0x90,r29,r6
ram:0009cfdc  movea 0x21,r0,r7
ram:0009cfe0  mov 0x0,r8
ram:0009cfe2  jarl 0x0008bf1e,lp
ram:0009cfe6  mov 0x2,r16
ram:0009cfe8  st.b r16,0xa4[r29]
ram:0009cfec  movea 0xa0,r29,r6
ram:0009cff0  mov 0x0,r7
ram:0009cff2  jarl 0x0008bda4,lp
ram:0009cff6  movea 0xa0,r29,r6
ram:0009cffa  mov 0xd,r7
ram:0009cffc  mov 0x1,r8
ram:0009cffe  jarl 0x0008befc,lp
ram:0009d002  mov 0x3,r15
ram:0009d004  st.b r15,0xb4[r29]
ram:0009d008  movea 0xb0,r29,r6
ram:0009d00c  mov 0x0,r7
ram:0009d00e  jarl 0x0008bda4,lp
ram:0009d012  movea 0xb0,r29,r6
ram:0009d016  mov 0x4,r7
ram:0009d018  movea 0x22,r0,r8
ram:0009d01c  jarl 0x0008befc,lp
ram:0009d020  mov 0x4,r14
ram:0009d022  st.b r14,0xc4[r29]
ram:0009d026  movea 0xc0,r29,r6
ram:0009d02a  mov 0x0,r7
ram:0009d02c  jarl 0x0008bda4,lp
ram:0009d030  movea 0xc0,r29,r6
ram:0009d034  mov 0xc,r7
ram:0009d036  movea 0x20,r0,r8
ram:0009d03a  jarl 0x0008befc,lp
ram:0009d03e  mov 0x6,r13
ram:0009d040  st.b r13,0xd4[r29]
ram:0009d044  movea 0xd0,r29,r6
ram:0009d048  movea 0x12c,r0,r7
ram:0009d04c  jarl 0x0008bda4,lp
ram:0009d050  mov 0x7,r12
ram:0009d052  st.b r12,0x1e4[r29]
ram:0009d056  movea 0x1e0,r29,r6
ram:0009d05a  movea 0x124,r0,r7
ram:0009d05e  jarl 0x0008bda4,lp
ram:0009d062  mov 0x8,r11
ram:0009d064  st.b r11,0x2f4[r29]
ram:0009d068  movea 0x2f0,r29,r6
ram:0009d06c  movea 0x124,r0,r7
ram:0009d070  jarl 0x0008bda4,lp
ram:0009d074  mov r29,r6
ram:0009d076  jarl 0x0009d340,lp
ram:0009d07a  jarl 0x0009f62e,lp
ram:0009d07e  mov r10,r6
ram:0009d080  jarl 0x0009f716,lp
ram:0009d084  mov r29,r6
ram:0009d086  mov r10,r7
ram:0009d088  jarl 0x0009d12c,lp
ram:0009d08c  movea 0x16,r0,r10
ram:0009d090  st.b r10,0xc[r29]
ram:0009d094  mov r29,r6
ram:0009d096  mov 0x6,r7
ram:0009d098  jarl 0x0008f2ba,lp
ram:0009d09c  mov r29,r6
ram:0009d09e  mov 0x0,r7
ram:0009d0a0  jarl 0x0008f2a2,lp
ram:0009d0a4  mov r29,r6
ram:0009d0a6  movea 0x90,r29,r7
ram:0009d0aa  jarl 0x0008f0a6,lp
ram:0009d0ae  mov r29,r6
ram:0009d0b0  movea 0xa0,r29,r7
ram:0009d0b4  jarl 0x0008f0a6,lp
ram:0009d0b8  mov r29,r6
ram:0009d0ba  movea 0xb0,r29,r7
ram:0009d0be  jarl 0x0008f0a6,lp
ram:0009d0c2  mov r29,r6
ram:0009d0c4  movea 0xc0,r29,r7
ram:0009d0c8  jarl 0x0008f0a6,lp
ram:0009d0cc  mov r29,r6
ram:0009d0ce  movea 0xd0,r29,r7
ram:0009d0d2  jarl 0x0008f0a6,lp
ram:0009d0d6  mov r29,r6
ram:0009d0d8  movea 0x1e0,r29,r7
ram:0009d0dc  jarl 0x0008f0a6,lp
ram:0009d0e0  mov r29,r6
ram:0009d0e2  movea 0x2f0,r29,r7
ram:0009d0e6  jarl 0x0008f0a6,lp
ram:0009d0ea  ld.w 0x4[sp],lp
ram:0009d0ee  ld.w 0x0[sp],r29
ram:0009d0f2  add 0x8,sp
ram:0009d0f4  jmp [lp]
*/
