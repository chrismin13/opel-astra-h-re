// FUN_ram_00025f10 @ ram:00025f10  (66 bytes)

void FUN_ram_00025f10(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0x8a,0,1);
  return;
}


/* ---- disassembly ----
ram:00025f10  addi -0x14,sp,sp
ram:00025f14  st.w lp,0x10[sp]
ram:00025f18  movea 0x800,r0,r17
ram:00025f1c  st.h r17,0x8[sp]
ram:00025f20  mov 0x8,r16
ram:00025f22  st.w r16,0x4[sp]
ram:00025f26  mov 0x2,r15
ram:00025f28  st.w r15,0xc[sp]
ram:00025f2c  movea 0x0,sp,r7
ram:00025f30  movea 0xbf,r0,r6
ram:00025f34  movea 0x10,r0,r8
ram:00025f38  jarl 0x0003a4e6,lp
ram:00025f3c  movea 0x8a,r0,r6
ram:00025f40  mov 0x0,r7
ram:00025f42  mov 0x1,r8
ram:00025f44  jarl 0x0003a638,lp
ram:00025f48  ld.w 0x10[sp],lp
ram:00025f4c  addi 0x14,sp,sp
ram:00025f50  jmp [lp]
*/
