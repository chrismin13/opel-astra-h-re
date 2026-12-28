// FUN_ram_0005310c @ ram:0005310c  (244 bytes)

void FUN_ram_0005310c(byte *param_1,int param_2,byte param_3,byte param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = (uint)param_3;
  if (uVar2 <= *param_1) {
    uVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xc);
      if (uVar2 <= uVar3) break;
      iVar4 = uVar3 * 2;
      iVar1 = (**(code **)(iVar1 + 0xc))(param_1 + *(short *)(iVar1 + 8));
      *(undefined1 *)(iVar1 + iVar4) = ((undefined1 *)(iVar4 + param_2))[1];
      iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))
                        (param_1 + *(short *)(*(int *)(param_1 + 0xc) + 8));
      uVar3 = uVar3 + 1 & 0xff;
      *(undefined1 *)(iVar4 + iVar1 + 1) = *(undefined1 *)(iVar4 + param_2);
    }
    iVar1 = (**(code **)(iVar1 + 0xc))(param_1 + *(short *)(iVar1 + 8));
    param_1[1] = param_3;
    *(undefined2 *)(uVar2 * 2 + iVar1) = 0;
    param_1[8] = 1;
    param_1[9] = param_4;
    param_1[10] = param_5;
  }
  return;
}


/* ---- disassembly ----
ram:0005310c  addi -0x24,sp,sp
ram:00053110  st.w lp,0x20[sp]
ram:00053114  st.w r23,0x18[sp]
ram:00053118  mov r7,r23
ram:0005311a  st.w r24,0x14[sp]
ram:0005311e  mov r9,r24
ram:00053120  zxb r24
ram:00053122  st.w r22,0x1c[sp]
ram:00053126  st.w r25,0x10[sp]
ram:0005312a  st.w r26,0xc[sp]
ram:0005312e  st.w r27,0x8[sp]
ram:00053132  st.w r28,0x4[sp]
ram:00053136  st.w r29,0x0[sp]
ram:0005313a  mov r6,r29
ram:0005313c  ld.bu 0x0[r29],r17
ram:00053140  ld.bu 0x24[sp],r22
ram:00053144  mov r8,r26
ram:00053146  zxb r26
ram:00053148  cmp r26,r17
ram:0005314a  bc 0x000531d6
ram:0005314c  mov 0x0,r27
ram:0005314e  br 0x0005319c
ram:00053150  LAB_ram_00053150: mov r27,r28
ram:00053152  shl 0x1,r28
ram:00053154  ld.h 0x0[r10],r13
ram:00053158  mov r28,r25
ram:0005315a  add r23,r25
ram:0005315c  ld.w 0x4[r10],r12
ram:00053160  mov r13,r6
ram:00053162  add r29,r6
ram:00053164  mov 0x5316c,lp
ram:0005316a  jmp [r12]
ram:0005316c  ld.bu 0x1[r25],r11
ram:00053170  add r28,r10
ram:00053172  st.b r11,0x0[r10]
ram:00053176  ld.w 0xc[r29],r11
ram:0005317a  ld.h 0x8[r11],r10
ram:0005317e  ld.w 0xc[r11],r17
ram:00053182  mov 0x5318e,lp
ram:00053188  mov r10,r6
ram:0005318a  add r29,r6
ram:0005318c  jmp [r17]
ram:0005318e  add r10,r28
ram:00053190  ld.bu 0x0[r25],r10
ram:00053194  add 0x1,r27
ram:00053196  zxb r27
ram:00053198  st.b r10,0x1[r28]
ram:0005319c  LAB_ram_0005319c: ld.w 0xc[r29],r10
ram:000531a0  add 0x8,r10
ram:000531a2  cmp r26,r27
ram:000531a4  bc 0x00053150
ram:000531a6  ld.h 0x0[r10],r13
ram:000531aa  ld.w 0x4[r10],r12
ram:000531ae  mov 0x531ba,lp
ram:000531b4  mov r13,r6
ram:000531b6  add r29,r6
ram:000531b8  jmp [r12]
ram:000531ba  st.b r26,0x1[r29]
ram:000531be  mov r26,r11
ram:000531c0  shl 0x1,r11
ram:000531c2  add r10,r11
ram:000531c4  st.h r0,0x0[r11]
ram:000531c8  mov 0x1,r11
ram:000531ca  st.b r11,0x8[r29]
ram:000531ce  st.b r24,0x9[r29]
ram:000531d2  st.b r22,0xa[r29]
ram:000531d6  LAB_ram_000531d6: ld.w 0x1c[sp],r22
ram:000531da  ld.w 0x18[sp],r23
ram:000531de  ld.w 0x14[sp],r24
ram:000531e2  ld.w 0x10[sp],r25
ram:000531e6  ld.w 0xc[sp],r26
ram:000531ea  ld.w 0x8[sp],r27
ram:000531ee  ld.w 0x4[sp],r28
ram:000531f2  ld.w 0x0[sp],r29
ram:000531f6  ld.w 0x20[sp],lp
ram:000531fa  addi 0x24,sp,sp
ram:000531fe  jmp [lp]
*/
