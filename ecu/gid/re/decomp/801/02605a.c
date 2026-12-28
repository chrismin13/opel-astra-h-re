// FUN_ram_0002605a @ ram:0002605a  (82 bytes)

void FUN_ram_0002605a(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a3a2(0xab,0,0);
  DAT_ram_0104630b = DAT_ram_0104630b | 0x40;
  return;
}


/* ---- disassembly ----
ram:0002605a  addi -0x14,sp,sp
ram:0002605e  st.w lp,0x10[sp]
ram:00026062  movea 0x800,r0,r17
ram:00026066  st.h r17,0x8[sp]
ram:0002606a  mov 0x8,r16
ram:0002606c  st.w r16,0x4[sp]
ram:00026070  mov 0x4,r15
ram:00026072  st.w r15,0xc[sp]
ram:00026076  movea 0x0,sp,r7
ram:0002607a  movea 0xbf,r0,r6
ram:0002607e  movea 0x10,r0,r8
ram:00026082  jarl 0x0003a250,lp
ram:00026086  movea 0xab,r0,r6
ram:0002608a  mov 0x0,r7
ram:0002608c  mov 0x0,r8
ram:0002608e  jarl 0x0003a3a2,lp
ram:00026092  mov 0x10462f9,r13
ram:00026098  addi 0x12,r13,r14
ram:0002609c  mov r14,r12
ram:0002609e  set1 0x6,0x0[r12]
ram:000260a2  ld.w 0x10[sp],lp
ram:000260a6  addi 0x14,sp,sp
ram:000260aa  jmp [lp]
*/
