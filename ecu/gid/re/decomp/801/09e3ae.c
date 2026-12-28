// FUN_ram_0009e3ae @ ram:0009e3ae  (240 bytes)

void FUN_ram_0009e3ae(int param_1)

{
  FUN_ram_0008bf60(param_1 + 0xd0,0,0);
  FUN_ram_0008bf60(param_1 + 0x1e0,0,0);
  FUN_ram_0008bf60(param_1 + 0x2f0,0,0);
  FUN_ram_0008bf60(param_1 + 0x400,0,0);
  FUN_ram_0008bf60(param_1 + 0x510,0,0);
  FUN_ram_0008bf60(param_1 + 0x620,0,0);
  FUN_ram_0008c466(param_1 + 0xd0,1,10);
  FUN_ram_0008c466(param_1 + 0x1e0,1,10);
  FUN_ram_0008c466(param_1 + 0x2f0,1,10);
  FUN_ram_0008c466(param_1 + 0x400,1,10);
  FUN_ram_0008c466(param_1 + 0x510,1,10);
  FUN_ram_0008c466(param_1 + 0x620,1,10);
  FUN_ram_0008c05c(param_1 + 0xd0,0x12);
  FUN_ram_0008c05c(param_1 + 0x1e0,0x13);
  FUN_ram_0008c05c(param_1 + 0x2f0,0x14);
  FUN_ram_0008c05c(param_1 + 0x400,0x15);
  FUN_ram_0008c05c(param_1 + 0x510,0x16);
  FUN_ram_0008c05c(param_1 + 0x620,0x17);
  return;
}


/* ---- disassembly ----
ram:0009e3ae  add -0x8,sp
ram:0009e3b0  st.w lp,0x4[sp]
ram:0009e3b4  st.w r29,0x0[sp]
ram:0009e3b8  mov r6,r29
ram:0009e3ba  movea 0xd0,r29,r6
ram:0009e3be  mov 0x0,r7
ram:0009e3c0  mov 0x0,r8
ram:0009e3c2  jarl 0x0008bf60,lp
ram:0009e3c6  movea 0x1e0,r29,r6
ram:0009e3ca  mov 0x0,r7
ram:0009e3cc  mov 0x0,r8
ram:0009e3ce  jarl 0x0008bf60,lp
ram:0009e3d2  movea 0x2f0,r29,r6
ram:0009e3d6  mov 0x0,r7
ram:0009e3d8  mov 0x0,r8
ram:0009e3da  jarl 0x0008bf60,lp
ram:0009e3de  movea 0x400,r29,r6
ram:0009e3e2  mov 0x0,r7
ram:0009e3e4  mov 0x0,r8
ram:0009e3e6  jarl 0x0008bf60,lp
ram:0009e3ea  movea 0x510,r29,r6
ram:0009e3ee  mov 0x0,r7
ram:0009e3f0  mov 0x0,r8
ram:0009e3f2  jarl 0x0008bf60,lp
ram:0009e3f6  movea 0x620,r29,r6
ram:0009e3fa  mov 0x0,r7
ram:0009e3fc  mov 0x0,r8
ram:0009e3fe  jarl 0x0008bf60,lp
ram:0009e402  movea 0xd0,r29,r6
ram:0009e406  mov 0x1,r7
ram:0009e408  mov 0xa,r8
ram:0009e40a  jarl 0x0008c466,lp
ram:0009e40e  movea 0x1e0,r29,r6
ram:0009e412  mov 0x1,r7
ram:0009e414  mov 0xa,r8
ram:0009e416  jarl 0x0008c466,lp
ram:0009e41a  movea 0x2f0,r29,r6
ram:0009e41e  mov 0x1,r7
ram:0009e420  mov 0xa,r8
ram:0009e422  jarl 0x0008c466,lp
ram:0009e426  movea 0x400,r29,r6
ram:0009e42a  mov 0x1,r7
ram:0009e42c  mov 0xa,r8
ram:0009e42e  jarl 0x0008c466,lp
ram:0009e432  movea 0x510,r29,r6
ram:0009e436  mov 0x1,r7
ram:0009e438  mov 0xa,r8
ram:0009e43a  jarl 0x0008c466,lp
ram:0009e43e  movea 0x620,r29,r6
ram:0009e442  mov 0x1,r7
ram:0009e444  mov 0xa,r8
ram:0009e446  jarl 0x0008c466,lp
ram:0009e44a  movea 0xd0,r29,r6
ram:0009e44e  movea 0x12,r0,r7
ram:0009e452  jarl 0x0008c05c,lp
ram:0009e456  movea 0x1e0,r29,r6
ram:0009e45a  movea 0x13,r0,r7
ram:0009e45e  jarl 0x0008c05c,lp
ram:0009e462  movea 0x2f0,r29,r6
ram:0009e466  movea 0x14,r0,r7
ram:0009e46a  jarl 0x0008c05c,lp
ram:0009e46e  movea 0x400,r29,r6
ram:0009e472  movea 0x15,r0,r7
ram:0009e476  jarl 0x0008c05c,lp
ram:0009e47a  movea 0x510,r29,r6
ram:0009e47e  movea 0x16,r0,r7
ram:0009e482  jarl 0x0008c05c,lp
ram:0009e486  movea 0x620,r29,r6
ram:0009e48a  movea 0x17,r0,r7
ram:0009e48e  jarl 0x0008c05c,lp
ram:0009e492  ld.w 0x4[sp],lp
ram:0009e496  ld.w 0x0[sp],r29
ram:0009e49a  add 0x8,sp
ram:0009e49c  jmp [lp]
*/
