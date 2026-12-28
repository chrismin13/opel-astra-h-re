// diag2_did_02_stack_usage @ ram:000411fe  (196 bytes)

/* Same as 03F458 */

undefined4
diag2_did_02_stack_usage(undefined4 param_1,char *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_4 == '\0') {
    memcpy(param_2 + 1,&DAT_ram_010d5e5f,0x28);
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
ram:000411fe  add -0x8,sp
ram:00041200  st.w lp,0x4[sp]
ram:00041204  st.w r29,0x0[sp]
ram:00041208  mov r7,lp
ram:0004120a  zxb r9
ram:0004120c  mov 0x0,r29
ram:0004120e  mov r9,r17
ram:00041210  cmp r0,r17
ram:00041212  be 0x0004129c
ram:00041214  ld.bu 0x0[lp],r16
ram:00041218  cmp 0x1,r16
ram:0004121a  bne 0x00041274
ram:0004121c  addi 0x1,lp,r15
ram:00041220  ld.bu 0x0[r15],r14
ram:00041224  addi -0x65,r14,r0
ram:00041228  bc 0x0004126e
ram:0004122a  addi 0x2,lp,r13
ram:0004122e  ld.bu 0x0[r13],r12
ram:00041232  mov r12,r10
ram:00041234  mov r10,r11
ram:00041236  mov r11,r10
ram:00041238  shl 0x8,r10
ram:0004123a  mov r10,r17
ram:0004123c  zxh r17
ram:0004123e  mov r17,r10
ram:00041240  mov r10,r16
ram:00041242  addi 0x3,lp,r15
ram:00041246  ld.bu 0x0[r15],r14
ram:0004124a  mov r14,r13
ram:0004124c  andi 0xff,r13,r12
ram:00041250  mov r12,r11
ram:00041252  or r16,r11
ram:00041254  mov r11,r10
ram:00041256  zxh r10
ram:00041258  addi 0x1,lp,r17
ram:0004125c  ld.bu 0x0[r17],r16
ram:00041260  mov r16,r7
ram:00041262  mov r10,r15
ram:00041264  mov r15,r8
ram:00041266  mov 0x1,r6
ram:00041268  jarl 0x0003b770,lp
ram:0004126c  br 0x000412b0
ram:0004126e  LAB_ram_0004126e: movea 0x22,r0,r29
ram:00041272  br 0x000412b0
ram:00041274  LAB_ram_00041274: ld.bu 0x0[lp],r14
ram:00041278  cmp r0,r14
ram:0004127a  bne 0x00041288
ram:0004127c  mov 0x0,r6
ram:0004127e  mov 0x1,r7
ram:00041280  mov 0x1,r8
ram:00041282  jarl 0x0003b770,lp
ram:00041286  br 0x000412b0
ram:00041288  LAB_ram_00041288: ld.bu 0x0[lp],r13
ram:0004128c  cmp 0x2,r13
ram:0004128e  bne 0x00041296
ram:00041290  jarl 0x0003b6c6,lp
ram:00041294  br 0x000412b0
ram:00041296  LAB_ram_00041296: movea 0x31,r0,r29
ram:0004129a  br 0x000412b0
ram:0004129c  LAB_ram_0004129c: addi 0x1,lp,r12
ram:000412a0  mov r12,r6
ram:000412a2  mov 0x10d5e5f,r7
ram:000412a8  movea 0x28,r0,r8
ram:000412ac  jarl 0x000aacf8,lp
ram:000412b0  LAB_ram_000412b0: mov r29,r11
ram:000412b2  zxb r11
ram:000412b4  mov r11,r10
ram:000412b6  ld.w 0x4[sp],lp
ram:000412ba  ld.w 0x0[sp],r29
ram:000412be  add 0x8,sp
ram:000412c0  jmp [lp]
*/
