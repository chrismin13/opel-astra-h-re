// FUN_ram_0009dd3c @ ram:0009dd3c  (264 bytes)

void FUN_ram_0009dd3c(int param_1)

{
  FUN_ram_0008bda4(param_1 + 0xd0,0x4000);
  FUN_ram_0008bda4(param_1 + 0xe0,*(ushort *)(param_1 + 0xe6) & 0x3fff | 0x100);
  FUN_ram_0008f1a0(param_1,5);
  FUN_ram_0008f0da(param_1,6,param_1 + 0x3e0);
  FUN_ram_0008f0da(param_1,7,param_1 + 0x1c0);
  FUN_ram_0008f0da(param_1,8,param_1 + 0x2d0);
  FUN_ram_0008bf60(param_1 + 0x3e0,0,0);
  FUN_ram_0008c466(param_1 + 0x3e0,1,0xb);
  FUN_ram_0008c05c(param_1 + 0x3e0,0x76);
  FUN_ram_0008bda4(param_1 + 0x3e0,0x100);
  FUN_ram_0008bf60(param_1 + 0x1c0,0,0);
  FUN_ram_0008c466(param_1 + 0x1c0,1,0xb);
  FUN_ram_0008c05c(param_1 + 0x1c0,0x77);
  FUN_ram_0008bda4(param_1 + 0x1c0,0x100);
  FUN_ram_0008bf60(param_1 + 0x2d0,0,0);
  FUN_ram_0008c466(param_1 + 0x2d0,1,0xb);
  FUN_ram_0008c05c(param_1 + 0x2d0,0x78);
  FUN_ram_0008bda4(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xc) = 0x16;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}


/* ---- disassembly ----
ram:0009dd3c  add -0x8,sp
ram:0009dd3e  st.w lp,0x4[sp]
ram:0009dd42  st.w r29,0x0[sp]
ram:0009dd46  mov r6,r29
ram:0009dd48  movea 0xd0,r29,r6
ram:0009dd4c  movea 0x4000,r0,r7
ram:0009dd50  jarl 0x0008bda4,lp
ram:0009dd54  movea 0xe0,r29,r6
ram:0009dd58  ld.hu 0xe6[r29],r17
ram:0009dd5c  andi 0x3fff,r17,r16
ram:0009dd60  ori 0x100,r16,r15
ram:0009dd64  mov r15,r14
ram:0009dd66  zxh r14
ram:0009dd68  mov r14,r13
ram:0009dd6a  mov r13,r7
ram:0009dd6c  jarl 0x0008bda4,lp
ram:0009dd70  mov r29,r6
ram:0009dd72  mov 0x5,r7
ram:0009dd74  jarl 0x0008f1a0,lp
ram:0009dd78  mov r29,r6
ram:0009dd7a  movea 0x3e0,r29,r8
ram:0009dd7e  mov 0x6,r7
ram:0009dd80  jarl 0x0008f0da,lp
ram:0009dd84  mov r29,r6
ram:0009dd86  movea 0x1c0,r29,r8
ram:0009dd8a  mov 0x7,r7
ram:0009dd8c  jarl 0x0008f0da,lp
ram:0009dd90  mov r29,r6
ram:0009dd92  movea 0x2d0,r29,r8
ram:0009dd96  mov 0x8,r7
ram:0009dd98  jarl 0x0008f0da,lp
ram:0009dd9c  movea 0x3e0,r29,r6
ram:0009dda0  mov 0x0,r7
ram:0009dda2  mov 0x0,r8
ram:0009dda4  jarl 0x0008bf60,lp
ram:0009dda8  movea 0x3e0,r29,r6
ram:0009ddac  mov 0x1,r7
ram:0009ddae  mov 0xb,r8
ram:0009ddb0  jarl 0x0008c466,lp
ram:0009ddb4  movea 0x3e0,r29,r6
ram:0009ddb8  movea 0x76,r0,r7
ram:0009ddbc  jarl 0x0008c05c,lp
ram:0009ddc0  movea 0x3e0,r29,r6
ram:0009ddc4  movea 0x100,r0,r7
ram:0009ddc8  jarl 0x0008bda4,lp
ram:0009ddcc  movea 0x1c0,r29,r6
ram:0009ddd0  mov 0x0,r7
ram:0009ddd2  mov 0x0,r8
ram:0009ddd4  jarl 0x0008bf60,lp
ram:0009ddd8  movea 0x1c0,r29,r6
ram:0009dddc  mov 0x1,r7
ram:0009ddde  mov 0xb,r8
ram:0009dde0  jarl 0x0008c466,lp
ram:0009dde4  movea 0x1c0,r29,r6
ram:0009dde8  movea 0x77,r0,r7
ram:0009ddec  jarl 0x0008c05c,lp
ram:0009ddf0  movea 0x1c0,r29,r6
ram:0009ddf4  movea 0x100,r0,r7
ram:0009ddf8  jarl 0x0008bda4,lp
ram:0009ddfc  movea 0x2d0,r29,r6
ram:0009de00  mov 0x0,r7
ram:0009de02  mov 0x0,r8
ram:0009de04  jarl 0x0008bf60,lp
ram:0009de08  movea 0x2d0,r29,r6
ram:0009de0c  mov 0x1,r7
ram:0009de0e  mov 0xb,r8
ram:0009de10  jarl 0x0008c466,lp
ram:0009de14  movea 0x2d0,r29,r6
ram:0009de18  movea 0x78,r0,r7
ram:0009de1c  jarl 0x0008c05c,lp
ram:0009de20  movea 0x2d0,r29,r6
ram:0009de24  movea 0x100,r0,r7
ram:0009de28  jarl 0x0008bda4,lp
ram:0009de2c  movea 0x16,r0,r12
ram:0009de30  st.b r12,0xc[r29]
ram:0009de34  st.b r0,0x8c[r29]
ram:0009de38  ld.w 0x4[sp],lp
ram:0009de3c  ld.w 0x0[sp],r29
ram:0009de40  add 0x8,sp
ram:0009de42  jmp [lp]
*/
