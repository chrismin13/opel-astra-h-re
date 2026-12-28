// FUN_ram_0009d514 @ ram:0009d514  (336 bytes)

void FUN_ram_0009d514(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x90) = 1;
  FUN_ram_0008bda4(param_1 + 0x8c,0);
  FUN_ram_0008bf1e(param_1 + 0x8c,0x21,0);
  *(undefined1 *)(param_1 + 0xa0) = 2;
  FUN_ram_0008bda4(param_1 + 0x9c,0);
  FUN_ram_0008befc(param_1 + 0x9c,0xd,1);
  *(undefined1 *)(param_1 + 0xb0) = 3;
  FUN_ram_0008bda4(param_1 + 0xac,0);
  FUN_ram_0008befc(param_1 + 0xac,4,0x22);
  *(undefined1 *)(param_1 + 0xc0) = 4;
  FUN_ram_0008bda4(param_1 + 0xbc,0);
  FUN_ram_0008befc(param_1 + 0xbc,0xc,0x20);
  *(undefined1 *)(param_1 + 0xd0) = 6;
  FUN_ram_0008bda4(param_1 + 0xcc,0x100);
  *(undefined1 *)(param_1 + 0x1e0) = 7;
  FUN_ram_0008bda4(param_1 + 0x1dc,0x100);
  *(undefined1 *)(param_1 + 0x2f0) = 8;
  FUN_ram_0008bda4(param_1 + 0x2ec,0x100);
  *(undefined1 *)(param_1 + 0x400) = 9;
  FUN_ram_0008bda4(param_1 + 0x3fc,0x100);
  uVar1 = FUN_ram_0009f62e();
  uVar1 = FUN_ram_0009f70a(uVar1);
  FUN_ram_0009d664(param_1,uVar1);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  FUN_ram_0008f2ba(param_1,6);
  FUN_ram_0008f2a2(param_1,0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x8c);
  FUN_ram_0008f0a6(param_1,param_1 + 0x9c);
  FUN_ram_0008f0a6(param_1,param_1 + 0xac);
  FUN_ram_0008f0a6(param_1,param_1 + 0xbc);
  FUN_ram_0008f0a6(param_1,param_1 + 0xcc);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1dc);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2ec);
  FUN_ram_0008f0a6(param_1,param_1 + 0x3fc);
  return;
}


/* ---- disassembly ----
ram:0009d514  add -0x8,sp
ram:0009d516  st.w lp,0x4[sp]
ram:0009d51a  st.w r29,0x0[sp]
ram:0009d51e  mov r6,r29
ram:0009d520  mov 0x1,r17
ram:0009d522  st.b r17,0x90[r29]
ram:0009d526  movea 0x8c,r29,r6
ram:0009d52a  mov 0x0,r7
ram:0009d52c  jarl 0x0008bda4,lp
ram:0009d530  movea 0x8c,r29,r6
ram:0009d534  movea 0x21,r0,r7
ram:0009d538  mov 0x0,r8
ram:0009d53a  jarl 0x0008bf1e,lp
ram:0009d53e  mov 0x2,r16
ram:0009d540  st.b r16,0xa0[r29]
ram:0009d544  movea 0x9c,r29,r6
ram:0009d548  mov 0x0,r7
ram:0009d54a  jarl 0x0008bda4,lp
ram:0009d54e  movea 0x9c,r29,r6
ram:0009d552  mov 0xd,r7
ram:0009d554  mov 0x1,r8
ram:0009d556  jarl 0x0008befc,lp
ram:0009d55a  mov 0x3,r15
ram:0009d55c  st.b r15,0xb0[r29]
ram:0009d560  movea 0xac,r29,r6
ram:0009d564  mov 0x0,r7
ram:0009d566  jarl 0x0008bda4,lp
ram:0009d56a  movea 0xac,r29,r6
ram:0009d56e  mov 0x4,r7
ram:0009d570  movea 0x22,r0,r8
ram:0009d574  jarl 0x0008befc,lp
ram:0009d578  mov 0x4,r14
ram:0009d57a  st.b r14,0xc0[r29]
ram:0009d57e  movea 0xbc,r29,r6
ram:0009d582  mov 0x0,r7
ram:0009d584  jarl 0x0008bda4,lp
ram:0009d588  movea 0xbc,r29,r6
ram:0009d58c  mov 0xc,r7
ram:0009d58e  movea 0x20,r0,r8
ram:0009d592  jarl 0x0008befc,lp
ram:0009d596  mov 0x6,r13
ram:0009d598  st.b r13,0xd0[r29]
ram:0009d59c  movea 0xcc,r29,r6
ram:0009d5a0  movea 0x100,r0,r7
ram:0009d5a4  jarl 0x0008bda4,lp
ram:0009d5a8  mov 0x7,r12
ram:0009d5aa  st.b r12,0x1e0[r29]
ram:0009d5ae  movea 0x1dc,r29,r6
ram:0009d5b2  movea 0x100,r0,r7
ram:0009d5b6  jarl 0x0008bda4,lp
ram:0009d5ba  mov 0x8,r11
ram:0009d5bc  st.b r11,0x2f0[r29]
ram:0009d5c0  movea 0x2ec,r29,r6
ram:0009d5c4  movea 0x100,r0,r7
ram:0009d5c8  jarl 0x0008bda4,lp
ram:0009d5cc  mov 0x9,r10
ram:0009d5ce  st.b r10,0x400[r29]
ram:0009d5d2  movea 0x3fc,r29,r6
ram:0009d5d6  movea 0x100,r0,r7
ram:0009d5da  jarl 0x0008bda4,lp
ram:0009d5de  jarl 0x0009f62e,lp
ram:0009d5e2  mov r10,r6
ram:0009d5e4  jarl 0x0009f70a,lp
ram:0009d5e8  mov r29,r6
ram:0009d5ea  mov r10,r7
ram:0009d5ec  jarl 0x0009d664,lp
ram:0009d5f0  movea 0x16,r0,r17
ram:0009d5f4  st.b r17,0xc[r29]
ram:0009d5f8  mov r29,r6
ram:0009d5fa  mov 0x6,r7
ram:0009d5fc  jarl 0x0008f2ba,lp
ram:0009d600  mov r29,r6
ram:0009d602  mov 0x0,r7
ram:0009d604  jarl 0x0008f2a2,lp
ram:0009d608  mov r29,r6
ram:0009d60a  movea 0x8c,r29,r7
ram:0009d60e  jarl 0x0008f0a6,lp
ram:0009d612  mov r29,r6
ram:0009d614  movea 0x9c,r29,r7
ram:0009d618  jarl 0x0008f0a6,lp
ram:0009d61c  mov r29,r6
ram:0009d61e  movea 0xac,r29,r7
ram:0009d622  jarl 0x0008f0a6,lp
ram:0009d626  mov r29,r6
ram:0009d628  movea 0xbc,r29,r7
ram:0009d62c  jarl 0x0008f0a6,lp
ram:0009d630  mov r29,r6
ram:0009d632  movea 0xcc,r29,r7
ram:0009d636  jarl 0x0008f0a6,lp
ram:0009d63a  mov r29,r6
ram:0009d63c  movea 0x1dc,r29,r7
ram:0009d640  jarl 0x0008f0a6,lp
ram:0009d644  mov r29,r6
ram:0009d646  movea 0x2ec,r29,r7
ram:0009d64a  jarl 0x0008f0a6,lp
ram:0009d64e  mov r29,r6
ram:0009d650  movea 0x3fc,r29,r7
ram:0009d654  jarl 0x0008f0a6,lp
ram:0009d658  ld.w 0x4[sp],lp
ram:0009d65c  ld.w 0x0[sp],r29
ram:0009d660  add 0x8,sp
ram:0009d662  jmp [lp]
*/
