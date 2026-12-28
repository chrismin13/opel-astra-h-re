// FUN_ram_000263d4 @ ram:000263d4  (98 bytes)

void FUN_ram_000263d4(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0xab,0,0);
  DAT_ram_0104630b = DAT_ram_0104630b | 10;
  return;
}


/* ---- disassembly ----
ram:000263d4  addi -0x14,sp,sp
ram:000263d8  st.w lp,0x10[sp]
ram:000263dc  movea 0x800,r0,r17
ram:000263e0  st.h r17,0x8[sp]
ram:000263e4  mov 0x8,r16
ram:000263e6  st.w r16,0x4[sp]
ram:000263ea  mov 0x9,r15
ram:000263ec  st.w r15,0xc[sp]
ram:000263f0  movea 0x0,sp,r7
ram:000263f4  movea 0xbf,r0,r6
ram:000263f8  movea 0x10,r0,r8
ram:000263fc  jarl 0x0003a250,lp
ram:00026400  movea 0xab,r0,r6
ram:00026404  mov 0x0,r7
ram:00026406  mov 0x0,r8
ram:00026408  jarl 0x0003a3a2,lp
ram:0002640c  mov 0x10462f9,r13
ram:00026412  addi 0x12,r13,r14
ram:00026416  mov r14,r12
ram:00026418  set1 0x1,0x0[r12]
ram:0002641c  mov 0x10462f9,r10
ram:00026422  addi 0x12,r10,r11
ram:00026426  mov r11,r17
ram:00026428  set1 0x3,0x0[r17]
ram:0002642c  ld.w 0x10[sp],lp
ram:00026430  addi 0x14,sp,sp
ram:00026434  jmp [lp]
*/
