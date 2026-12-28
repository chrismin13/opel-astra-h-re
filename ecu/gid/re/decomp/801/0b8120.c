// FUN_ram_000b8120 @ ram:000b8120  (140 bytes)

void FUN_ram_000b8120(int param_1)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x48) = DAT_ram_01002a1c;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_01045dd0;
  FUN_ram_000b88b8(param_1 + 4);
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_ram_000bbbfa_ram_000f2b40;
  *(undefined2 **)(param_1 + 0x10) = &DAT_ram_01045dd0;
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar1 = FUN_ram_000baf00();
  *(undefined2 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
  FUN_ram_000b835c(0);
  FUN_ram_000b830a(0xffffff);
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_ram_000bb740_ram_000f2bd0;
  return;
}


/* ---- disassembly ----
ram:000b8120  add -0x8,sp
ram:000b8122  st.w lp,0x4[sp]
ram:000b8126  movhi 0x100,r0,r17
ram:000b812a  st.w r29,0x0[sp]
ram:000b812e  ld.w 0x2a1c[r17],r17
ram:000b8132  mov r6,r29
ram:000b8134  movhi 0x104,r0,r16
ram:000b8138  movea 0x5dd0,r16,r16
ram:000b813c  st.w r17,0x48[r29]
ram:000b8140  st.w r16,0x10[r29]
ram:000b8144  movea 0x4,r29,r6
ram:000b8148  jarl 0x000b88b8,lp
ram:000b814c  movhi 0xf,r0,r15
ram:000b8150  movea 0x2b40,r15,r15
ram:000b8154  st.w r15,0x18[r29]
ram:000b8158  movhi 0x104,r0,r14
ram:000b815c  movea 0x5dd0,r14,r14
ram:000b8160  st.w r14,0x10[r29]
ram:000b8164  mov 0x1,r13
ram:000b8166  st.b r13,0x14[r29]
ram:000b816a  jarl 0x000baf00,lp
ram:000b816e  st.h r10,0x3c[r29]
ram:000b8172  movhi 0x1000,r0,r12
ram:000b8176  movea -0x1,r12,r12
ram:000b817a  st.w r12,0x30[r29]
ram:000b817e  st.w r12,0x34[r29]
ram:000b8182  mov 0x0,r6
ram:000b8184  jarl 0x000b835c,lp
ram:000b8188  movhi 0x100,r0,r6
ram:000b818c  movea -0x1,r6,r6
ram:000b8190  jarl 0x000b830a,lp
ram:000b8194  movhi 0xf,r0,r10
ram:000b8198  movea 0x2bd0,r10,r10
ram:000b819c  st.w r10,0x1c[r29]
ram:000b81a0  ld.w 0x0[sp],r29
ram:000b81a4  ld.w 0x4[sp],lp
ram:000b81a8  add 0x8,sp
ram:000b81aa  jmp [lp]
*/
