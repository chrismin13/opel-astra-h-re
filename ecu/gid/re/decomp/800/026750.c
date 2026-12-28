// FUN_ram_00026750 @ ram:00026750  (54 bytes)

void FUN_ram_00026750(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xf;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026750  addi -0x14,sp,sp
ram:00026754  st.w lp,0x10[sp]
ram:00026758  movea 0x800,r0,r17
ram:0002675c  st.h r17,0x8[sp]
ram:00026760  mov 0x8,r16
ram:00026762  st.w r16,0x4[sp]
ram:00026766  mov 0xf,r15
ram:00026768  st.w r15,0xc[sp]
ram:0002676c  movea 0x0,sp,r7
ram:00026770  movea 0xbf,r0,r6
ram:00026774  movea 0x10,r0,r8
ram:00026778  jarl 0x0003a4e6,lp
ram:0002677c  ld.w 0x10[sp],lp
ram:00026780  addi 0x14,sp,sp
ram:00026784  jmp [lp]
*/
