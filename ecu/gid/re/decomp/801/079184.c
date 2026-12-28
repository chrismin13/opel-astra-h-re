// FUN_ram_00079184 @ ram:00079184  (372 bytes)

void FUN_ram_00079184(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 extraout_var;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    if (param_2 == 0xc) {
      FUN_ram_0007c676(param_1 + 0x68,0xc,param_3);
      FUN_ram_00075ea4(param_1 + 0x84,0xc,param_3);
    }
    else if (param_2 == 0x10) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar4 = FUN_ram_00071172(param_1), iVar4 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *(undefined1 *)(iVar3 + param_3) = 0;
        *(undefined1 *)(iVar3 + 1 + param_3) = 0;
      }
      else {
        uVar1 = FUN_ram_00078e84(param_1);
        *(undefined1 *)(iVar3 + param_3) = uVar1;
        FUN_ram_00078e84(param_1);
        *(undefined1 *)(iVar3 + 1 + param_3) = extraout_var;
      }
      if (*(int *)(param_1 + 8) == 0) {
        bVar2 = 4;
      }
      else {
        bVar2 = 8;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                        (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
      if (iVar3 == 0) {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar2;
      }
      else {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar2;
      }
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("AC: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00079184  addi -0x14,sp,sp
ram:00079188  st.w lp,0x10[sp]
ram:0007918c  st.w r26,0xc[sp]
ram:00079190  st.w r27,0x8[sp]
ram:00079194  st.w r28,0x4[sp]
ram:00079198  st.w r29,0x0[sp]
ram:0007919c  mov r6,r29
ram:0007919e  mov r7,r27
ram:000791a0  mov r8,r28
ram:000791a2  cmp r0,r28
ram:000791a4  bne 0x000791aa
ram:000791a6  jr 0x000792de
ram:000791aa  LAB_ram_000791aa: mov r27,r10
ram:000791ac  cmp 0xc,r10
ram:000791ae  be 0x000791bc
ram:000791b0  movea 0x10,r0,r18
ram:000791b4  cmp r18,r10
ram:000791b6  be 0x000791d8
ram:000791b8  jr 0x000792cc
ram:000791bc  LAB_ram_000791bc: movea 0x68,r29,r6
ram:000791c0  mov r27,r7
ram:000791c2  mov r28,r8
ram:000791c4  jarl 0x0007c676,lp
ram:000791c8  movea 0x84,r29,r6
ram:000791cc  mov r27,r7
ram:000791ce  mov r28,r8
ram:000791d0  jarl 0x00075ea4,lp
ram:000791d4  jr 0x000792de
ram:000791d8  LAB_ram_000791d8: ld.w 0x8[r29],r17
ram:000791dc  cmp r0,r17
ram:000791de  bne 0x000791e4
ram:000791e0  mov 0x2,r10
ram:000791e2  br 0x000791e6
ram:000791e4  LAB_ram_000791e4: mov 0x4,r10
ram:000791e6  LAB_ram_000791e6: mov r10,r27
ram:000791e8  ld.w 0x30[r29],r16
ram:000791ec  cmp 0x4,r16
ram:000791ee  be 0x0007922a
ram:000791f0  ld.w 0x30[r29],r15
ram:000791f4  cmp 0x5,r15
ram:000791f6  be 0x0007922a
ram:000791f8  ld.w 0x30[r29],r14
ram:000791fc  cmp 0x7,r14
ram:000791fe  be 0x0007922a
ram:00079200  ld.w 0x30[r29],r13
ram:00079204  cmp r0,r13
ram:00079206  be 0x0007922a
ram:00079208  ld.w 0x30[r29],r12
ram:0007920c  cmp 0x1,r12
ram:0007920e  be 0x0007922a
ram:00079210  ld.w 0x30[r29],r11
ram:00079214  cmp 0x6,r11
ram:00079216  be 0x0007922a
ram:00079218  mov r29,r6
ram:0007921a  jarl 0x00071172,lp
ram:0007921e  cmp r0,r10
ram:00079220  be 0x0007922a
ram:00079222  ld.w 0x30[r29],r10
ram:00079226  cmp 0x8,r10
ram:00079228  bne 0x00079242
ram:0007922a  LAB_ram_0007922a: mov r27,r17
ram:0007922c  add r28,r17
ram:0007922e  st.b r0,0x0[r17]
ram:00079232  mov r27,r16
ram:00079234  addi 0x1,r16,r15
ram:00079238  mov r15,r14
ram:0007923a  add r28,r14
ram:0007923c  st.b r0,0x0[r14]
ram:00079240  br 0x00079272
ram:00079242  LAB_ram_00079242: mov r27,r26
ram:00079244  add r28,r26
ram:00079246  mov r29,r6
ram:00079248  jarl 0x00078e84,lp
ram:0007924c  andi 0xff,r10,r10
ram:00079250  zxb r10
ram:00079252  st.b r10,0x0[r26]
ram:00079256  mov r27,r10
ram:00079258  addi 0x1,r10,r10
ram:0007925c  mov r10,r27
ram:0007925e  add r28,r27
ram:00079260  mov r29,r6
ram:00079262  jarl 0x00078e84,lp
ram:00079266  sar 0x8,r10
ram:00079268  andi 0xff,r10,r10
ram:0007926c  zxb r10
ram:0007926e  st.b r10,0x0[r27]
ram:00079272  LAB_ram_00079272: ld.w 0x8[r29],r13
ram:00079276  cmp r0,r13
ram:00079278  bne 0x0007927e
ram:0007927a  mov 0x4,r10
ram:0007927c  br 0x00079280
ram:0007927e  LAB_ram_0007927e: mov 0x8,r10
ram:00079280  LAB_ram_00079280: mov r10,r27
ram:00079282  ld.w 0x64[r29],r10
ram:00079286  addi 0x88,r10,r10
ram:0007928a  ld.h 0x0[r10],r11
ram:0007928e  mov r11,r12
ram:00079290  add r29,r12
ram:00079292  mov r12,r6
ram:00079294  ld.w 0x4[r10],r10
ram:00079298  mov 0x792a0,lp
ram:0007929e  jmp [r10]
ram:000792a0  cmp r0,r10
ram:000792a2  be 0x000792b8
ram:000792a4  mov r27,r17
ram:000792a6  mov r17,r16
ram:000792a8  addi 0x6,r28,r15
ram:000792ac  ld.bu 0x0[r15],r14
ram:000792b0  or r16,r14
ram:000792b2  st.b r14,0x0[r15]
ram:000792b6  br 0x000792de
ram:000792b8  LAB_ram_000792b8: mov r27,r13
ram:000792ba  not r13,r12
ram:000792bc  addi 0x6,r28,r11
ram:000792c0  ld.bu 0x0[r11],r10
ram:000792c4  and r12,r10
ram:000792c6  st.b r10,0x0[r11]
ram:000792ca  br 0x000792de
ram:000792cc  LAB_ram_000792cc: mov 0xf,r6
ram:000792ce  mov 0x2,r7
ram:000792d0  jarl 0x0002ea78,lp
ram:000792d4  mov 0xd5cfc,r6
ram:000792da  jarl 0x0002eac0,lp
ram:000792de  LAB_ram_000792de: ld.w 0x10[sp],lp
ram:000792e2  ld.w 0x0[sp],r29
ram:000792e6  ld.w 0x4[sp],r28
ram:000792ea  ld.w 0x8[sp],r27
ram:000792ee  ld.w 0xc[sp],r26
ram:000792f2  addi 0x14,sp,sp
ram:000792f6  jmp [lp]
*/
