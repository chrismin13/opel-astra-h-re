// FUN_ram_000530d2 @ ram:000530d2  (244 bytes)

void FUN_ram_000530d2(byte *param_1,int param_2,byte param_3,byte param_4,byte param_5)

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
ram:000530d2  addi -0x24,sp,sp
ram:000530d6  st.w lp,0x20[sp]
ram:000530da  st.w r23,0x18[sp]
ram:000530de  mov r7,r23
ram:000530e0  st.w r24,0x14[sp]
ram:000530e4  mov r9,r24
ram:000530e6  zxb r24
ram:000530e8  st.w r22,0x1c[sp]
ram:000530ec  st.w r25,0x10[sp]
ram:000530f0  st.w r26,0xc[sp]
ram:000530f4  st.w r27,0x8[sp]
ram:000530f8  st.w r28,0x4[sp]
ram:000530fc  st.w r29,0x0[sp]
ram:00053100  mov r6,r29
ram:00053102  ld.bu 0x0[r29],r17
ram:00053106  ld.bu 0x24[sp],r22
ram:0005310a  mov r8,r26
ram:0005310c  zxb r26
ram:0005310e  cmp r26,r17
ram:00053110  bc 0x0005319c
ram:00053112  mov 0x0,r27
ram:00053114  br 0x00053162
ram:00053116  LAB_ram_00053116: mov r27,r28
ram:00053118  shl 0x1,r28
ram:0005311a  ld.h 0x0[r10],r13
ram:0005311e  mov r28,r25
ram:00053120  add r23,r25
ram:00053122  ld.w 0x4[r10],r12
ram:00053126  mov r13,r6
ram:00053128  add r29,r6
ram:0005312a  mov 0x53132,lp
ram:00053130  jmp [r12]
ram:00053132  ld.bu 0x1[r25],r11
ram:00053136  add r28,r10
ram:00053138  st.b r11,0x0[r10]
ram:0005313c  ld.w 0xc[r29],r11
ram:00053140  ld.h 0x8[r11],r10
ram:00053144  ld.w 0xc[r11],r17
ram:00053148  mov 0x53154,lp
ram:0005314e  mov r10,r6
ram:00053150  add r29,r6
ram:00053152  jmp [r17]
ram:00053154  add r10,r28
ram:00053156  ld.bu 0x0[r25],r10
ram:0005315a  add 0x1,r27
ram:0005315c  zxb r27
ram:0005315e  st.b r10,0x1[r28]
ram:00053162  LAB_ram_00053162: ld.w 0xc[r29],r10
ram:00053166  add 0x8,r10
ram:00053168  cmp r26,r27
ram:0005316a  bc 0x00053116
ram:0005316c  ld.h 0x0[r10],r13
ram:00053170  ld.w 0x4[r10],r12
ram:00053174  mov 0x53180,lp
ram:0005317a  mov r13,r6
ram:0005317c  add r29,r6
ram:0005317e  jmp [r12]
ram:00053180  st.b r26,0x1[r29]
ram:00053184  mov r26,r11
ram:00053186  shl 0x1,r11
ram:00053188  add r10,r11
ram:0005318a  st.h r0,0x0[r11]
ram:0005318e  mov 0x1,r11
ram:00053190  st.b r11,0x8[r29]
ram:00053194  st.b r24,0x9[r29]
ram:00053198  st.b r22,0xa[r29]
ram:0005319c  LAB_ram_0005319c: ld.w 0x1c[sp],r22
ram:000531a0  ld.w 0x18[sp],r23
ram:000531a4  ld.w 0x14[sp],r24
ram:000531a8  ld.w 0x10[sp],r25
ram:000531ac  ld.w 0xc[sp],r26
ram:000531b0  ld.w 0x8[sp],r27
ram:000531b4  ld.w 0x4[sp],r28
ram:000531b8  ld.w 0x0[sp],r29
ram:000531bc  ld.w 0x20[sp],lp
ram:000531c0  addi 0x24,sp,sp
ram:000531c4  jmp [lp]
*/
