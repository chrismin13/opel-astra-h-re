// FUN_ram_0001219e @ ram:0001219e  (166 bytes)

byte FUN_ram_0001219e(uint param_1)

{
  byte bVar1;
  byte bVar2;
  
  param_1 = param_1 & 0xffff;
  FUN_ram_0000a558();
  bVar1 = (&DAT_ram_010462cb)[(byte)(&DAT_ram_000c25cc)[param_1]];
  bVar2 = (&DAT_ram_000c2680)[param_1];
  if ((bVar2 & bVar1) != 0) {
    (&DAT_ram_010462cb)[(byte)(&DAT_ram_000c25cc)[param_1]] =
         (&DAT_ram_010462cb)[(byte)(&DAT_ram_000c25cc)[param_1]] & ~(&DAT_ram_000c2680)[param_1];
  }
  FUN_ram_0000a526();
  return bVar2 & bVar1;
}


/* ---- disassembly ----
ram:0001219e  add -0xc,sp
ram:000121a0  st.w lp,0x8[sp]
ram:000121a4  st.w r28,0x4[sp]
ram:000121a8  st.w r29,0x0[sp]
ram:000121ac  mov r6,r29
ram:000121ae  zxh r29
ram:000121b0  jarl 0x0000a558,lp
ram:000121b4  mov 0xc25cc,r16
ram:000121ba  mov r29,r17
ram:000121bc  add r16,r17
ram:000121be  ld.bu 0x0[r17],r14
ram:000121c2  mov 0x10462cb,r13
ram:000121c8  mov r14,r15
ram:000121ca  add r13,r15
ram:000121cc  ld.bu 0x0[r15],r12
ram:000121d0  mov 0xc2680,r10
ram:000121d6  mov r29,r11
ram:000121d8  add r10,r11
ram:000121da  ld.bu 0x0[r11],r17
ram:000121de  mov r17,r16
ram:000121e0  and r12,r16
ram:000121e2  mov r16,r15
ram:000121e4  zxb r15
ram:000121e6  mov r15,r28
ram:000121e8  mov r28,r14
ram:000121ea  cmp r0,r14
ram:000121ec  be 0x00012228
ram:000121ee  mov 0xc2680,r12
ram:000121f4  mov r29,r13
ram:000121f6  add r12,r13
ram:000121f8  ld.bu 0x0[r13],r11
ram:000121fc  not r11,r10
ram:000121fe  mov r10,r17
ram:00012200  zxb r17
ram:00012202  mov r17,r16
ram:00012204  mov r16,r15
ram:00012206  mov 0xc25cc,r13
ram:0001220c  mov r29,r14
ram:0001220e  add r13,r14
ram:00012210  ld.bu 0x0[r14],r11
ram:00012214  mov 0x10462cb,r10
ram:0001221a  mov r11,r12
ram:0001221c  add r10,r12
ram:0001221e  ld.bu 0x0[r12],r17
ram:00012222  and r15,r17
ram:00012224  st.b r17,0x0[r12]
ram:00012228  LAB_ram_00012228: jarl 0x0000a526,lp
ram:0001222c  mov r28,r16
ram:0001222e  mov r16,r11
ram:00012230  zxb r11
ram:00012232  mov r11,r10
ram:00012234  ld.w 0x8[sp],lp
ram:00012238  ld.w 0x0[sp],r29
ram:0001223c  ld.w 0x4[sp],r28
ram:00012240  add 0xc,sp
ram:00012242  jmp [lp]
*/
