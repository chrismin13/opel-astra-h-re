// CWnd_InsertBefore @ ram:000670ac  (276 bytes)

void CWnd_InsertBefore(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = 0;
    while( true ) {
      uVar3 = uVar3 & 0xff;
      if (DAT_ram_01080863 <= uVar3) break;
      if (param_1 == (&DAT_ram_010aa38c)[uVar3]) {
        Mem_Move_v(&DAT_ram_010aa38c + uVar3,&DAT_ram_010aa390 + uVar3 * 4,
                   ((DAT_ram_01080863 - uVar3) + -1) * 4);
        DAT_ram_01080863 = DAT_ram_01080863 - 1;
      }
      uVar3 = uVar3 + 1;
    }
    for (uVar3 = 0; uVar1 = (uint)DAT_ram_01080863, uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xff) {
      piVar4 = &DAT_ram_010aa38c + uVar3;
      if (param_2 == *piVar4) {
        Mem_Move_v(&DAT_ram_010aa390 + uVar3 * 4,piVar4,(uVar1 - uVar3) * 4);
        *piVar4 = param_1;
        goto LAB_ram_00067198;
      }
    }
    (&DAT_ram_010aa38c)[uVar1] = param_1;
LAB_ram_00067198:
    DAT_ram_01080863 = DAT_ram_01080863 + 1;
  }
  else {
    (**(code **)(*(int *)(iVar2 + 0x2c) + 0xbc))
              (*(short *)(*(int *)(iVar2 + 0x2c) + 0xb8) + iVar2,param_1);
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    (**(code **)(iVar2 + 0xc4))
              ((int)*(short *)(iVar2 + 0xc0) + *(int *)(param_1 + 8),param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000670ac  addi -0x18,sp,sp
ram:000670b0  st.w lp,0x14[sp]
ram:000670b4  st.w r25,0x10[sp]
ram:000670b8  st.w r26,0xc[sp]
ram:000670bc  st.w r27,0x8[sp]
ram:000670c0  st.w r29,0x0[sp]
ram:000670c4  st.w r28,0x4[sp]
ram:000670c8  mov r6,r28
ram:000670ca  ld.w 0x8[r28],r11
ram:000670ce  mov r7,r25
ram:000670d0  mov r11,r29
ram:000670d2  cmp r0,r29
ram:000670d4  be 0x00067112
ram:000670d6  ld.w 0x2c[r11],r10
ram:000670da  ld.h 0xb8[r10],r16
ram:000670de  ld.w 0xbc[r10],r15
ram:000670e2  mov r28,r7
ram:000670e4  mov 0x670f0,lp
ram:000670ea  mov r16,r6
ram:000670ec  add r11,r6
ram:000670ee  jmp [r15]
ram:000670f0  ld.w 0x8[r28],r11
ram:000670f4  ld.w 0x2c[r11],r10
ram:000670f8  mov r28,r7
ram:000670fa  ld.h 0xc0[r10],r13
ram:000670fe  ld.w 0xc4[r10],r12
ram:00067102  mov r25,r8
ram:00067104  mov 0x67110,lp
ram:0006710a  mov r13,r6
ram:0006710c  add r11,r6
ram:0006710e  jmp [r12]
ram:00067110  br 0x000671a2
ram:00067112  LAB_ram_00067112: mov 0x1080863,r27
ram:00067118  mov 0x10aa38c,r26
ram:0006711e  br 0x0006714c
ram:00067120  LAB_ram_00067120: mov r29,r10
ram:00067122  shl 0x2,r10
ram:00067124  add r26,r10
ram:00067126  ld.w 0x0[r10],r17
ram:0006712a  cmp r17,r28
ram:0006712c  bne 0x0006714a
ram:0006712e  mov r10,r6
ram:00067130  addi 0x4,r10,r7
ram:00067134  sub r29,r11
ram:00067136  addi -0x1,r11,r8
ram:0006713a  shl 0x2,r8
ram:0006713c  jarl 0x00067068,lp
ram:00067140  ld.bu 0x0[r27],r17
ram:00067144  add -0x1,r17
ram:00067146  st.b r17,0x0[r27]
ram:0006714a  LAB_ram_0006714a: add 0x1,r29
ram:0006714c  LAB_ram_0006714c: ld.bu 0x0[r27],r11
ram:00067150  zxb r29
ram:00067152  cmp r11,r29
ram:00067154  bc 0x00067120
ram:00067156  mov 0x0,r11
ram:00067158  mov 0x0,r17
ram:0006715a  br 0x00067184
ram:0006715c  LAB_ram_0006715c: mov r17,r29
ram:0006715e  shl 0x2,r29
ram:00067160  add r26,r29
ram:00067162  ld.w 0x0[r29],r12
ram:00067166  cmp r12,r25
ram:00067168  bne 0x00067180
ram:0006716a  addi 0x4,r29,r6
ram:0006716e  mov r29,r7
ram:00067170  mov r10,r8
ram:00067172  sub r17,r8
ram:00067174  shl 0x2,r8
ram:00067176  jarl 0x00067068,lp
ram:0006717a  st.w r28,0x0[r29]
ram:0006717e  br 0x00067198
ram:00067180  LAB_ram_00067180: add 0x1,r17
ram:00067182  zxb r17
ram:00067184  LAB_ram_00067184: ld.bu 0x0[r27],r10
ram:00067188  cmp r10,r17
ram:0006718a  bc 0x0006715c
ram:0006718c  cmp r0,r11
ram:0006718e  bne 0x00067198
ram:00067190  shl 0x2,r10
ram:00067192  add r26,r10
ram:00067194  st.w r28,0x0[r10]
ram:00067198  LAB_ram_00067198: ld.bu 0x0[r27],r15
ram:0006719c  add 0x1,r15
ram:0006719e  st.b r15,0x0[r27]
ram:000671a2  LAB_ram_000671a2: ld.w 0x10[sp],r25
ram:000671a6  ld.w 0xc[sp],r26
ram:000671aa  ld.w 0x8[sp],r27
ram:000671ae  ld.w 0x4[sp],r28
ram:000671b2  ld.w 0x0[sp],r29
ram:000671b6  ld.w 0x14[sp],lp
ram:000671ba  addi 0x18,sp,sp
ram:000671be  jmp [lp]
*/
