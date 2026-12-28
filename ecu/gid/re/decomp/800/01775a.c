// FUN_ram_0001775a @ ram:0001775a  (70 bytes)

void FUN_ram_0001775a(void)

{
  DAT_ram_0104599f = DAT_ram_0104599f | 0xf0;
  DAT_ram_010459b6 = DAT_ram_010459b6 | 0xf0;
  FUN_ram_00026864();
  return;
}


/* ---- disassembly ----
ram:0001775a  add -0x8,sp
ram:0001775c  st.w lp,0x4[sp]
ram:00017760  st.w r29,0x0[sp]
ram:00017764  mov r6,r29
ram:00017766  zxh r29
ram:00017768  mov 0x104599f,r17
ram:0001776e  ld.bu 0x0[r17],r16
ram:00017772  ori 0xf0,r16,r16
ram:00017776  st.b r16,0x0[r17]
ram:0001777a  mov 0x10459b6,r15
ram:00017780  ld.bu 0x0[r15],r14
ram:00017784  ori 0xf0,r14,r14
ram:00017788  st.b r14,0x0[r15]
ram:0001778c  jarl 0x00026864,lp
ram:00017790  mov r29,r6
ram:00017792  mov r6,r29
ram:00017794  ld.w 0x4[sp],lp
ram:00017798  ld.w 0x0[sp],r29
ram:0001779c  add 0x8,sp
ram:0001779e  jmp [lp]
*/
