// ListRange_GiveBack @ ram:00051c9a  (68 bytes)

/* a list with more than 72 entries gives one back when places run out */

bool ListRange_GiveBack(short *param_1)

{
  bool bVar1;
  
  bVar1 = 0x48 < (ushort)(param_1[1] - *param_1);
  if (bVar1) {
    ListRange_Drop(param_1,1,
                   (ushort)(param_1[0x83] - *param_1) <= (ushort)(param_1[1] - param_1[0x83]));
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00051c9a  add -0x4,sp
ram:00051c9c  st.w lp,0x0[sp]
ram:00051ca0  ld.hu 0x2[r6],r10
ram:00051ca4  ld.hu 0x0[r6],r11
ram:00051ca8  mov r10,r15
ram:00051caa  sub r11,r15
ram:00051cac  zxh r15
ram:00051cae  addi -0x49,r15,r0
ram:00051cb2  bnc 0x00051cd4
ram:00051cb4  ld.hu 0x106[r6],r13
ram:00051cb8  mov 0x1,r8
ram:00051cba  sub r13,r10
ram:00051cbc  mov r13,r12
ram:00051cbe  sub r11,r12
ram:00051cc0  zxh r12
ram:00051cc2  zxh r10
ram:00051cc4  cmp r10,r12
ram:00051cc6  bnh 0x00051cca
ram:00051cc8  mov 0x0,r8
ram:00051cca  LAB_ram_00051cca: mov 0x1,r7
ram:00051ccc  jarl 0x00051c00,lp
ram:00051cd0  mov 0x1,r10
ram:00051cd2  br 0x00051cd6
ram:00051cd4  LAB_ram_00051cd4: mov 0x0,r10
ram:00051cd6  LAB_ram_00051cd6: ld.w 0x0[sp],lp
ram:00051cda  add 0x4,sp
ram:00051cdc  jmp [lp]
*/
