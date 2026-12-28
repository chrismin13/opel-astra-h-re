// CInfoText_Set @ ram:00050cee  (244 bytes)

void CInfoText_Set(byte *param_1,int param_2,byte param_3,byte param_4,byte param_5)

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
ram:00050cee  addi -0x24,sp,sp
ram:00050cf2  st.w lp,0x20[sp]
ram:00050cf6  st.w r23,0x18[sp]
ram:00050cfa  mov r7,r23
ram:00050cfc  st.w r24,0x14[sp]
ram:00050d00  mov r9,r24
ram:00050d02  zxb r24
ram:00050d04  st.w r22,0x1c[sp]
ram:00050d08  st.w r25,0x10[sp]
ram:00050d0c  st.w r26,0xc[sp]
ram:00050d10  st.w r27,0x8[sp]
ram:00050d14  st.w r28,0x4[sp]
ram:00050d18  st.w r29,0x0[sp]
ram:00050d1c  mov r6,r29
ram:00050d1e  ld.bu 0x0[r29],r17
ram:00050d22  ld.bu 0x24[sp],r22
ram:00050d26  mov r8,r26
ram:00050d28  zxb r26
ram:00050d2a  cmp r26,r17
ram:00050d2c  bc 0x00050db8
ram:00050d2e  mov 0x0,r27
ram:00050d30  br 0x00050d7e
ram:00050d32  LAB_ram_00050d32: mov r27,r28
ram:00050d34  shl 0x1,r28
ram:00050d36  ld.h 0x0[r10],r13
ram:00050d3a  mov r28,r25
ram:00050d3c  add r23,r25
ram:00050d3e  ld.w 0x4[r10],r12
ram:00050d42  mov r13,r6
ram:00050d44  add r29,r6
ram:00050d46  mov 0x50d4e,lp
ram:00050d4c  jmp [r12]
ram:00050d4e  ld.bu 0x1[r25],r11
ram:00050d52  add r28,r10
ram:00050d54  st.b r11,0x0[r10]
ram:00050d58  ld.w 0xc[r29],r11
ram:00050d5c  ld.h 0x8[r11],r10
ram:00050d60  ld.w 0xc[r11],r17
ram:00050d64  mov 0x50d70,lp
ram:00050d6a  mov r10,r6
ram:00050d6c  add r29,r6
ram:00050d6e  jmp [r17]
ram:00050d70  add r10,r28
ram:00050d72  ld.bu 0x0[r25],r10
ram:00050d76  add 0x1,r27
ram:00050d78  zxb r27
ram:00050d7a  st.b r10,0x1[r28]
ram:00050d7e  LAB_ram_00050d7e: ld.w 0xc[r29],r10
ram:00050d82  add 0x8,r10
ram:00050d84  cmp r26,r27
ram:00050d86  bc 0x00050d32
ram:00050d88  ld.h 0x0[r10],r13
ram:00050d8c  ld.w 0x4[r10],r12
ram:00050d90  mov 0x50d9c,lp
ram:00050d96  mov r13,r6
ram:00050d98  add r29,r6
ram:00050d9a  jmp [r12]
ram:00050d9c  st.b r26,0x1[r29]
ram:00050da0  mov r26,r11
ram:00050da2  shl 0x1,r11
ram:00050da4  add r10,r11
ram:00050da6  st.h r0,0x0[r11]
ram:00050daa  mov 0x1,r11
ram:00050dac  st.b r11,0x8[r29]
ram:00050db0  st.b r24,0x9[r29]
ram:00050db4  st.b r22,0xa[r29]
ram:00050db8  LAB_ram_00050db8: ld.w 0x1c[sp],r22
ram:00050dbc  ld.w 0x18[sp],r23
ram:00050dc0  ld.w 0x14[sp],r24
ram:00050dc4  ld.w 0x10[sp],r25
ram:00050dc8  ld.w 0xc[sp],r26
ram:00050dcc  ld.w 0x8[sp],r27
ram:00050dd0  ld.w 0x4[sp],r28
ram:00050dd4  ld.w 0x0[sp],r29
ram:00050dd8  ld.w 0x20[sp],lp
ram:00050ddc  addi 0x24,sp,sp
ram:00050de0  jmp [lp]
*/
