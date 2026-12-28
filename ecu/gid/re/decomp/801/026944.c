// FUN_ram_00026944 @ ram:00026944  (184 bytes)

void FUN_ram_00026944(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458bc & 3) >> 1) | 0xd00;
  FUN_ram_00024868(&DAT_ram_010458b8);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000194 != '\0') {
    DAT_ram_01000194 = '\0';
    DAT_ram_010462fa = DAT_ram_010462fa | 8;
  }
  if (((DAT_ram_010462fa & 8) != 0) && ((DAT_ram_010458bc & 8) != 0)) {
    uStack_7 = 0x4d;
    DAT_ram_010462fa = DAT_ram_010462fa & 0xf7;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026944  add -0x8,sp
ram:00026946  st.w lp,0x4[sp]
ram:0002694a  mov 0x10458b8,r10
ram:00026950  movhi 0x104,r0,r17
ram:00026954  ld.bu 0x58bc[r17],r17
ram:00026958  mov r17,r16
ram:0002695a  shl 0x1e,r16
ram:0002695c  shr 0x1f,r16
ram:0002695e  mov r16,r17
ram:00026960  mov r17,r15
ram:00026962  ori 0xd00,r15,r14
ram:00026966  mov r14,r13
ram:00026968  zxh r13
ram:0002696a  st.h r13,0x2[sp]
ram:0002696e  mov r10,r6
ram:00026970  jarl 0x00024868,lp
ram:00026974  movea 0x2,sp,r7
ram:00026978  movea 0x8b,r0,r6
ram:0002697c  mov 0x2,r8
ram:0002697e  jarl 0x0003a3a2,lp
ram:00026982  movhi 0x100,r0,r12
ram:00026986  ld.bu 0x194[r12],r12
ram:0002698a  cmp r0,r12
ram:0002698c  be 0x000269a8
ram:0002698e  mov 0x0,r19
ram:00026990  movhi 0x100,r0,r1
ram:00026994  st.b r19,0x194[r1]
ram:00026998  mov 0x10462f9,r10
ram:0002699e  addi 0x1,r10,r11
ram:000269a2  mov r11,r17
ram:000269a4  set1 0x3,0x0[r17]
ram:000269a8  LAB_ram_000269a8: mov 0x10462f9,r15
ram:000269ae  addi 0x1,r15,r16
ram:000269b2  ld.bu 0x0[r16],r13
ram:000269b6  andi 0x8,r13,r14
ram:000269ba  cmp r0,r14
ram:000269bc  be 0x000269f4
ram:000269be  movhi 0x104,r0,r1
ram:000269c2  tst1 0x3,0x58bc[r1]
ram:000269c6  be 0x000269f4
ram:000269c8  movea 0x4d,r0,r12
ram:000269cc  st.b r12,0x1[sp]
ram:000269d0  mov 0x10462f9,r10
ram:000269d6  addi 0x1,r10,r11
ram:000269da  ld.bu 0x0[r11],r17
ram:000269de  andi 0xf7,r17,r17
ram:000269e2  st.b r17,0x0[r11]
ram:000269e6  movea 0x98,r0,r6
ram:000269ea  movea 0x1,sp,r7
ram:000269ee  mov 0x1,r8
ram:000269f0  jarl 0x0003a3a2,lp
ram:000269f4  LAB_ram_000269f4: ld.w 0x4[sp],lp
ram:000269f8  add 0x8,sp
ram:000269fa  jmp [lp]
*/
