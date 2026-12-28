// FUN_ram_0002690c @ ram:0002690c  (184 bytes)

void FUN_ram_0002690c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044f94 & 3) >> 1) | 0xd00;
  FUN_ram_00024830(&DAT_ram_01044f90);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000194 != '\0') {
    DAT_ram_01000194 = '\0';
    DAT_ram_010459ce = DAT_ram_010459ce | 8;
  }
  if (((DAT_ram_010459ce & 8) != 0) && ((DAT_ram_01044f94 & 8) != 0)) {
    uStack_7 = 0x4d;
    DAT_ram_010459ce = DAT_ram_010459ce & 0xf7;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002690c  add -0x8,sp
ram:0002690e  st.w lp,0x4[sp]
ram:00026912  mov 0x1044f90,r10
ram:00026918  movhi 0x104,r0,r17
ram:0002691c  ld.bu 0x4f94[r17],r17
ram:00026920  mov r17,r16
ram:00026922  shl 0x1e,r16
ram:00026924  shr 0x1f,r16
ram:00026926  mov r16,r17
ram:00026928  mov r17,r15
ram:0002692a  ori 0xd00,r15,r14
ram:0002692e  mov r14,r13
ram:00026930  zxh r13
ram:00026932  st.h r13,0x2[sp]
ram:00026936  mov r10,r6
ram:00026938  jarl 0x00024830,lp
ram:0002693c  movea 0x2,sp,r7
ram:00026940  movea 0x8b,r0,r6
ram:00026944  mov 0x2,r8
ram:00026946  jarl 0x0003a638,lp
ram:0002694a  movhi 0x100,r0,r12
ram:0002694e  ld.bu 0x194[r12],r12
ram:00026952  cmp r0,r12
ram:00026954  be 0x00026970
ram:00026956  mov 0x0,r19
ram:00026958  movhi 0x100,r0,r1
ram:0002695c  st.b r19,0x194[r1]
ram:00026960  mov 0x10459cd,r10
ram:00026966  addi 0x1,r10,r11
ram:0002696a  mov r11,r17
ram:0002696c  set1 0x3,0x0[r17]
ram:00026970  LAB_ram_00026970: mov 0x10459cd,r15
ram:00026976  addi 0x1,r15,r16
ram:0002697a  ld.bu 0x0[r16],r13
ram:0002697e  andi 0x8,r13,r14
ram:00026982  cmp r0,r14
ram:00026984  be 0x000269bc
ram:00026986  movhi 0x104,r0,r1
ram:0002698a  tst1 0x3,0x4f94[r1]
ram:0002698e  be 0x000269bc
ram:00026990  movea 0x4d,r0,r12
ram:00026994  st.b r12,0x1[sp]
ram:00026998  mov 0x10459cd,r10
ram:0002699e  addi 0x1,r10,r11
ram:000269a2  ld.bu 0x0[r11],r17
ram:000269a6  andi 0xf7,r17,r17
ram:000269aa  st.b r17,0x0[r11]
ram:000269ae  movea 0x98,r0,r6
ram:000269b2  movea 0x1,sp,r7
ram:000269b6  mov 0x1,r8
ram:000269b8  jarl 0x0003a638,lp
ram:000269bc  LAB_ram_000269bc: ld.w 0x4[sp],lp
ram:000269c0  add 0x8,sp
ram:000269c2  jmp [lp]
*/
