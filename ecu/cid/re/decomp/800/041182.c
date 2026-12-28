// diag2_did_02_stack_usage @ ram:00041182  (196 bytes)

/* Same as 03F458 */

undefined4
diag2_did_02_stack_usage(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    memcpy(param_2 + 1,&DAT_ram_010d5537,0x28);
  }
  else if (*param_2 == '\x01') {
    if ((byte)param_2[1] < 0x65) {
      StackSup_Configure(1,param_2[1],CONCAT11(param_2[2],param_2[3]));
    }
    else {
      uVar1 = 0x22;
    }
  }
  else if (*param_2 == '\0') {
    StackSup_Configure(0,1,1);
  }
  else if (*param_2 == '\x02') {
    StackSup_Init();
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041182  add -0x8,sp
ram:00041184  st.w lp,0x4[sp]
ram:00041188  st.w r29,0x0[sp]
ram:0004118c  mov r7,lp
ram:0004118e  zxb r9
ram:00041190  mov 0x0,r29
ram:00041192  mov r9,r17
ram:00041194  cmp r0,r17
ram:00041196  be 0x00041220
ram:00041198  ld.bu 0x0[lp],r16
ram:0004119c  cmp 0x1,r16
ram:0004119e  bne 0x000411f8
ram:000411a0  addi 0x1,lp,r15
ram:000411a4  ld.bu 0x0[r15],r14
ram:000411a8  addi -0x65,r14,r0
ram:000411ac  bc 0x000411f2
ram:000411ae  addi 0x2,lp,r13
ram:000411b2  ld.bu 0x0[r13],r12
ram:000411b6  mov r12,r10
ram:000411b8  mov r10,r11
ram:000411ba  mov r11,r10
ram:000411bc  shl 0x8,r10
ram:000411be  mov r10,r17
ram:000411c0  zxh r17
ram:000411c2  mov r17,r10
ram:000411c4  mov r10,r16
ram:000411c6  addi 0x3,lp,r15
ram:000411ca  ld.bu 0x0[r15],r14
ram:000411ce  mov r14,r13
ram:000411d0  andi 0xff,r13,r12
ram:000411d4  mov r12,r11
ram:000411d6  or r16,r11
ram:000411d8  mov r11,r10
ram:000411da  zxh r10
ram:000411dc  addi 0x1,lp,r17
ram:000411e0  ld.bu 0x0[r17],r16
ram:000411e4  mov r16,r7
ram:000411e6  mov r10,r15
ram:000411e8  mov r15,r8
ram:000411ea  mov 0x1,r6
ram:000411ec  jarl 0x0003b752,lp
ram:000411f0  br 0x00041234
ram:000411f2  LAB_ram_000411f2: movea 0x22,r0,r29
ram:000411f6  br 0x00041234
ram:000411f8  LAB_ram_000411f8: ld.bu 0x0[lp],r14
ram:000411fc  cmp r0,r14
ram:000411fe  bne 0x0004120c
ram:00041200  mov 0x0,r6
ram:00041202  mov 0x1,r7
ram:00041204  mov 0x1,r8
ram:00041206  jarl 0x0003b752,lp
ram:0004120a  br 0x00041234
ram:0004120c  LAB_ram_0004120c: ld.bu 0x0[lp],r13
ram:00041210  cmp 0x2,r13
ram:00041212  bne 0x0004121a
ram:00041214  jarl 0x0003b6a8,lp
ram:00041218  br 0x00041234
ram:0004121a  LAB_ram_0004121a: movea 0x31,r0,r29
ram:0004121e  br 0x00041234
ram:00041220  LAB_ram_00041220: addi 0x1,lp,r12
ram:00041224  mov r12,r6
ram:00041226  mov 0x10d5537,r7
ram:0004122c  movea 0x28,r0,r8
ram:00041230  jarl 0x000a9e48,lp
ram:00041234  LAB_ram_00041234: mov r29,r11
ram:00041236  zxb r11
ram:00041238  mov r11,r10
ram:0004123a  ld.w 0x4[sp],lp
ram:0004123e  ld.w 0x0[sp],r29
ram:00041242  add 0x8,sp
ram:00041244  jmp [lp]
*/
