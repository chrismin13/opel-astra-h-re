// FUN_ram_00025f48 @ ram:00025f48  (66 bytes)

void FUN_ram_00025f48(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0x8a,0,1);
  return;
}


/* ---- disassembly ----
ram:00025f48  addi -0x14,sp,sp
ram:00025f4c  st.w lp,0x10[sp]
ram:00025f50  movea 0x800,r0,r17
ram:00025f54  st.h r17,0x8[sp]
ram:00025f58  mov 0x8,r16
ram:00025f5a  st.w r16,0x4[sp]
ram:00025f5e  mov 0x2,r15
ram:00025f60  st.w r15,0xc[sp]
ram:00025f64  movea 0x0,sp,r7
ram:00025f68  movea 0xbf,r0,r6
ram:00025f6c  movea 0x10,r0,r8
ram:00025f70  jarl 0x0003a250,lp
ram:00025f74  movea 0x8a,r0,r6
ram:00025f78  mov 0x0,r7
ram:00025f7a  mov 0x1,r8
ram:00025f7c  jarl 0x0003a3a2,lp
ram:00025f80  ld.w 0x10[sp],lp
ram:00025f84  addi 0x14,sp,sp
ram:00025f88  jmp [lp]
*/
