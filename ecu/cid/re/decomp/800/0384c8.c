// TimerObj_register @ ram:000384c8  (102 bytes)

/* (object, task) Next free alarm number of the task */

void TimerObj_register(uint *param_1,uint param_2,uint param_3)

{
  if (*param_1 == 0x14) {
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[4] = (byte)(&DAT_ram_010848a4)[param_3 & 0xffff] + 4;
    (&DAT_ram_010848a4)[param_3 & 0xffff] = (&DAT_ram_010848a4)[param_3 & 0xffff] + '\x01';
    alarm_register(param_1[4],param_1,*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000384c8  add -0x4,sp
ram:000384ca  st.w lp,0x0[sp]
ram:000384ce  mov r6,r9
ram:000384d0  mov r7,r11
ram:000384d2  mov r8,r10
ram:000384d4  ld.w 0x0[r9],r17
ram:000384d8  addi -0x14,r17,r0
ram:000384dc  bne 0x00038526
ram:000384de  st.w r10,0x0[r9]
ram:000384e2  st.w r11,0x4[r9]
ram:000384e6  mov r10,r16
ram:000384e8  zxh r16
ram:000384ea  mov 0x10848a4,r14
ram:000384f0  mov r16,r15
ram:000384f2  add r14,r15
ram:000384f4  ld.bu 0x0[r15],r13
ram:000384f8  addi 0x4,r13,r12
ram:000384fc  st.w r12,0x10[r9]
ram:00038500  mov r10,r11
ram:00038502  zxh r11
ram:00038504  mov 0x10848a4,r17
ram:0003850a  mov r11,r10
ram:0003850c  add r17,r10
ram:0003850e  ld.bu 0x0[r10],r16
ram:00038512  add 0x1,r16
ram:00038514  st.b r16,0x0[r10]
ram:00038518  ld.w 0x10[r9],r6
ram:0003851c  mov r9,r7
ram:0003851e  ld.w 0x0[r9],r8
ram:00038522  jarl 0x00039632,lp
ram:00038526  LAB_ram_00038526: ld.w 0x0[sp],lp
ram:0003852a  add 0x4,sp
ram:0003852c  jmp [lp]
*/
