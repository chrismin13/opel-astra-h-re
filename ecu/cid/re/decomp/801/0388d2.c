// LongText_read_last @ ram:000388d2  (66 bytes)

/* (buffer, n) Up to n-1 characters */

void LongText_read_last(int param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (param_3 & 0xffff) - 1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x16);
  LongText_read(param_1,param_2,0,
                iVar2 * (uint)(iVar2 <= (int)uVar1) + uVar1 * (iVar2 > (int)uVar1) & 0xffff,param_4)
  ;
  return;
}


/* ---- disassembly ----
ram:000388d2  add -0x8,sp
ram:000388d4  st.w lp,0x4[sp]
ram:000388d8  mov r6,r12
ram:000388da  mov r7,lp
ram:000388dc  mov r8,r10
ram:000388de  zxh r10
ram:000388e0  mov r9,r11
ram:000388e2  zxb r11
ram:000388e4  mov r10,r17
ram:000388e6  addi -0x1,r17,r16
ram:000388ea  ld.hu 0x16[r12],r15
ram:000388ee  cmp r16,r15
ram:000388f0  cmovge r16,r15,r14
ram:000388f4  mov r14,r13
ram:000388f6  zxh r13
ram:000388f8  mov r13,r10
ram:000388fa  mov r12,r6
ram:000388fc  mov lp,r7
ram:000388fe  mov r10,r12
ram:00038900  mov r12,r9
ram:00038902  st.w r11,0x0[sp]
ram:00038906  mov 0x0,r8
ram:00038908  jarl 0x00038914,lp
ram:0003890c  ld.w 0x4[sp],lp
ram:00038910  add 0x8,sp
ram:00038912  jmp [lp]
*/
