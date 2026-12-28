// FUN_ram_00026148 @ ram:00026148  (54 bytes)

void FUN_ram_00026148(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 7;
  cs_post_message(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00026148  addi -0x14,sp,sp
ram:0002614c  st.w lp,0x10[sp]
ram:00026150  movea 0x800,r0,r17
ram:00026154  st.h r17,0x8[sp]
ram:00026158  mov 0x8,r16
ram:0002615a  st.w r16,0x4[sp]
ram:0002615e  mov 0x7,r15
ram:00026160  st.w r15,0xc[sp]
ram:00026164  movea 0x0,sp,r7
ram:00026168  movea 0xbf,r0,r6
ram:0002616c  movea 0x10,r0,r8
ram:00026170  jarl 0x0003a4e6,lp
ram:00026174  ld.w 0x10[sp],lp
ram:00026178  addi 0x14,sp,sp
ram:0002617c  jmp [lp]
*/
