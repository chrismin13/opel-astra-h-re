// FUN_ram_00026022 @ ram:00026022  (82 bytes)

void FUN_ram_00026022(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0xab,0,0);
  DAT_ram_010459df = DAT_ram_010459df | 0x40;
  return;
}


/* ---- disassembly ----
ram:00026022  addi -0x14,sp,sp
ram:00026026  st.w lp,0x10[sp]
ram:0002602a  movea 0x800,r0,r17
ram:0002602e  st.h r17,0x8[sp]
ram:00026032  mov 0x8,r16
ram:00026034  st.w r16,0x4[sp]
ram:00026038  mov 0x4,r15
ram:0002603a  st.w r15,0xc[sp]
ram:0002603e  movea 0x0,sp,r7
ram:00026042  movea 0xbf,r0,r6
ram:00026046  movea 0x10,r0,r8
ram:0002604a  jarl 0x0003a4e6,lp
ram:0002604e  movea 0xab,r0,r6
ram:00026052  mov 0x0,r7
ram:00026054  mov 0x0,r8
ram:00026056  jarl 0x0003a638,lp
ram:0002605a  mov 0x10459cd,r13
ram:00026060  addi 0x12,r13,r14
ram:00026064  mov r14,r12
ram:00026066  set1 0x6,0x0[r12]
ram:0002606a  ld.w 0x10[sp],lp
ram:0002606e  addi 0x14,sp,sp
ram:00026072  jmp [lp]
*/
