// FUN_ram_000b7260 @ ram:000b7260  (140 bytes)

void FUN_ram_000b7260(int param_1)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = DAT_ram_01002a18;
  *(undefined4 **)(param_1 + 0x10) = &DAT_ram_010454a4;
  FUN_ram_000b79f8(param_1 + 4);
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_ram_000bad3a_ram_000f17a8;
  *(undefined4 **)(param_1 + 0x10) = &DAT_ram_010454a4;
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar1 = FUN_ram_000ba040();
  *(undefined2 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
  FUN_ram_000b749c(0);
  FUN_ram_000b744a(0xffffff);
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_ram_000ba880_ram_000f1838;
  return;
}


/* ---- disassembly ----
ram:000b7260  add -0x8,sp
ram:000b7262  st.w lp,0x4[sp]
ram:000b7266  movhi 0x100,r0,r17
ram:000b726a  st.w r29,0x0[sp]
ram:000b726e  ld.w 0x2a18[r17],r17
ram:000b7272  mov r6,r29
ram:000b7274  movhi 0x104,r0,r16
ram:000b7278  movea 0x54a4,r16,r16
ram:000b727c  st.w r17,0x48[r29]
ram:000b7280  st.w r16,0x10[r29]
ram:000b7284  movea 0x4,r29,r6
ram:000b7288  jarl 0x000b79f8,lp
ram:000b728c  movhi 0xf,r0,r15
ram:000b7290  movea 0x17a8,r15,r15
ram:000b7294  st.w r15,0x18[r29]
ram:000b7298  movhi 0x104,r0,r14
ram:000b729c  movea 0x54a4,r14,r14
ram:000b72a0  st.w r14,0x10[r29]
ram:000b72a4  mov 0x1,r13
ram:000b72a6  st.b r13,0x14[r29]
ram:000b72aa  jarl 0x000ba040,lp
ram:000b72ae  st.h r10,0x3c[r29]
ram:000b72b2  movhi 0x1000,r0,r12
ram:000b72b6  movea -0x1,r12,r12
ram:000b72ba  st.w r12,0x30[r29]
ram:000b72be  st.w r12,0x34[r29]
ram:000b72c2  mov 0x0,r6
ram:000b72c4  jarl 0x000b749c,lp
ram:000b72c8  movhi 0x100,r0,r6
ram:000b72cc  movea -0x1,r6,r6
ram:000b72d0  jarl 0x000b744a,lp
ram:000b72d4  movhi 0xf,r0,r10
ram:000b72d8  movea 0x1838,r10,r10
ram:000b72dc  st.w r10,0x1c[r29]
ram:000b72e0  ld.w 0x0[sp],r29
ram:000b72e4  ld.w 0x4[sp],lp
ram:000b72e8  add 0x8,sp
ram:000b72ea  jmp [lp]
*/
