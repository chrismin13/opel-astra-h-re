// TimerObj_register @ ram:000384da  (102 bytes)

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
ram:000384da  add -0x4,sp
ram:000384dc  st.w lp,0x0[sp]
ram:000384e0  mov r6,r9
ram:000384e2  mov r7,r11
ram:000384e4  mov r8,r10
ram:000384e6  ld.w 0x0[r9],r17
ram:000384ea  addi -0x14,r17,r0
ram:000384ee  bne 0x00038538
ram:000384f0  st.w r10,0x0[r9]
ram:000384f4  st.w r11,0x4[r9]
ram:000384f8  mov r10,r16
ram:000384fa  zxh r16
ram:000384fc  mov 0x10848a4,r14
ram:00038502  mov r16,r15
ram:00038504  add r14,r15
ram:00038506  ld.bu 0x0[r15],r13
ram:0003850a  addi 0x4,r13,r12
ram:0003850e  st.w r12,0x10[r9]
ram:00038512  mov r10,r11
ram:00038514  zxh r11
ram:00038516  mov 0x10848a4,r17
ram:0003851c  mov r11,r10
ram:0003851e  add r17,r10
ram:00038520  ld.bu 0x0[r10],r16
ram:00038524  add 0x1,r16
ram:00038526  st.b r16,0x0[r10]
ram:0003852a  ld.w 0x10[r9],r6
ram:0003852e  mov r9,r7
ram:00038530  ld.w 0x0[r9],r8
ram:00038534  jarl 0x00039650,lp
ram:00038538  LAB_ram_00038538: ld.w 0x0[sp],lp
ram:0003853c  add 0x4,sp
ram:0003853e  jmp [lp]
*/
