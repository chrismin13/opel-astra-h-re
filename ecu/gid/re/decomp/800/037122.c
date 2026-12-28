// FUN_ram_00037122 @ ram:00037122  (456 bytes)

void FUN_ram_00037122(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  undefined1 uStack_21;
  char cStack_20;
  undefined1 auStack_1c [2];
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  
  uVar2 = 0;
  FUN_ram_00037786(param_1,auStack_1c,param_2);
  uVar3 = 0;
  while( true ) {
    if ((((param_2[4] == *(char *)(uVar3 * 0x10 + param_1 + 7)) &&
         (cStack_1a == *(char *)(uVar3 * 0x10 + param_1 + 2))) &&
        (cStack_19 == *(char *)(uVar3 * 0x10 + param_1 + 3))) &&
       (cStack_18 == *(char *)(uVar3 * 0x10 + param_1 + 4))) {
      uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
      goto LAB_ram_00037262;
    }
    if (*(char *)(uVar3 * 0x10 + param_1 + 7) == -1) break;
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) {
LAB_ram_00037262:
      FUN_ram_00037a12(param_1);
      cStack_20 = param_2[4];
      cStack_24 = *param_2;
      cStack_23 = param_2[1];
      cStack_22 = param_2[2];
      uStack_21 = uVar2;
      FUN_ram_0002ed1a(0x11,8);
      log_printf("SET Timer [Day %d | Hour %d | Minute %d | ecuId %d | timerNr %d ]",cStack_24,
                 cStack_23,cStack_22,cStack_20,uStack_21);
      FUN_ram_0003a638(0xd8,&cStack_24,5);
      return;
    }
  }
  if (*param_2 == '\0') {
    *(undefined1 *)(uVar3 * 0x10 + param_1 + 6) = 1;
  }
  FUN_ram_000abd0e(uVar3 * 0x10 + param_1,auStack_1c,6);
  *(char *)(uVar3 * 0x10 + param_1 + 7) = param_2[4];
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = FUN_ram_000376c4(param_1,uVar3 * 0x10 + param_1);
  *(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc) = uVar1;
  FUN_ram_00036c6a(param_1 + 0x90,uVar3 * 0x10 + param_1,uVar1);
  goto LAB_ram_00037262;
}


/* ---- disassembly ----
ram:00037122  addi -0x2c,sp,sp
ram:00037126  st.w lp,0x28[sp]
ram:0003712a  st.w r26,0x24[sp]
ram:0003712e  st.w r27,0x20[sp]
ram:00037132  st.w r28,0x1c[sp]
ram:00037136  st.w r29,0x18[sp]
ram:0003713a  mov r6,r28
ram:0003713c  mov r7,r27
ram:0003713e  mov 0x0,r26
ram:00037140  mov 0x0,r13
ram:00037142  mov r28,r6
ram:00037144  mov r27,r8
ram:00037146  movea 0x10,sp,r7
ram:0003714a  jarl 0x00037786,lp
ram:0003714e  mov 0x0,r29
ram:00037150  LAB_ram_00037150: ld.bu 0x4[r27],r17
ram:00037154  mov r29,r15
ram:00037156  shl 0x4,r15
ram:00037158  mov r15,r16
ram:0003715a  mov r16,r14
ram:0003715c  add r28,r14
ram:0003715e  ld.bu 0x7[r14],r13
ram:00037162  cmp r13,r17
ram:00037164  bne 0x000371b8
ram:00037166  ld.bu 0x12[sp],r12
ram:0003716a  mov r29,r10
ram:0003716c  shl 0x4,r10
ram:0003716e  mov r10,r11
ram:00037170  mov r11,r17
ram:00037172  add r28,r17
ram:00037174  ld.bu 0x2[r17],r16
ram:00037178  cmp r16,r12
ram:0003717a  bne 0x000371b8
ram:0003717c  ld.bu 0x13[sp],r15
ram:00037180  mov r29,r13
ram:00037182  shl 0x4,r13
ram:00037184  mov r13,r14
ram:00037186  mov r14,r12
ram:00037188  add r28,r12
ram:0003718a  ld.bu 0x3[r12],r11
ram:0003718e  cmp r11,r15
ram:00037190  bne 0x000371b8
ram:00037192  ld.bu 0x14[sp],r10
ram:00037196  mov r29,r16
ram:00037198  shl 0x4,r16
ram:0003719a  mov r16,r17
ram:0003719c  mov r17,r15
ram:0003719e  add r28,r15
ram:000371a0  ld.bu 0x4[r15],r14
ram:000371a4  cmp r14,r10
ram:000371a6  bne 0x000371b8
ram:000371a8  mov r29,r12
ram:000371aa  shl 0x4,r12
ram:000371ac  mov r12,r13
ram:000371ae  mov r13,r11
ram:000371b0  add r28,r11
ram:000371b2  ld.bu 0x8[r11],r26
ram:000371b6  br 0x00037262
ram:000371b8  LAB_ram_000371b8: mov r29,r17
ram:000371ba  shl 0x4,r17
ram:000371bc  mov r17,r10
ram:000371be  mov r10,r16
ram:000371c0  add r28,r16
ram:000371c2  ld.bu 0x7[r16],r15
ram:000371c6  addi -0xff,r15,r0
ram:000371ca  bne 0x00037254
ram:000371cc  ld.bu 0x0[r27],r14
ram:000371d0  cmp r0,r14
ram:000371d2  bne 0x000371e4
ram:000371d4  mov r29,r12
ram:000371d6  shl 0x4,r12
ram:000371d8  mov r12,r13
ram:000371da  mov r13,r11
ram:000371dc  add r28,r11
ram:000371de  mov 0x1,r10
ram:000371e0  st.b r10,0x6[r11]
ram:000371e4  LAB_ram_000371e4: mov r29,r16
ram:000371e6  shl 0x4,r16
ram:000371e8  mov r16,r17
ram:000371ea  mov r17,r15
ram:000371ec  add r28,r15
ram:000371ee  mov r15,r6
ram:000371f0  movea 0x10,sp,r7
ram:000371f4  mov 0x6,r8
ram:000371f6  jarl 0x000abd0e,lp
ram:000371fa  mov r29,r13
ram:000371fc  shl 0x4,r13
ram:000371fe  mov r13,r14
ram:00037200  mov r14,r12
ram:00037202  add r28,r12
ram:00037204  ld.bu 0x4[r27],r11
ram:00037208  st.b r11,0x7[r12]
ram:0003720c  mov r29,r17
ram:0003720e  shl 0x4,r17
ram:00037210  mov r17,r10
ram:00037212  mov r10,r16
ram:00037214  add r28,r16
ram:00037216  ld.bu 0x8[r16],r26
ram:0003721a  mov r28,r6
ram:0003721c  mov r29,r14
ram:0003721e  shl 0x4,r14
ram:00037220  mov r14,r15
ram:00037222  mov r15,r13
ram:00037224  add r28,r13
ram:00037226  mov r13,r7
ram:00037228  jarl 0x000376c4,lp
ram:0003722c  mov r10,r13
ram:0003722e  mov r29,r11
ram:00037230  shl 0x4,r11
ram:00037232  mov r11,r12
ram:00037234  mov r12,r10
ram:00037236  add r28,r10
ram:00037238  st.w r13,0xc[r10]
ram:0003723c  movea 0x90,r28,r6
ram:00037240  mov r29,r16
ram:00037242  shl 0x4,r16
ram:00037244  mov r16,r17
ram:00037246  mov r17,r15
ram:00037248  add r28,r15
ram:0003724a  mov r15,r7
ram:0003724c  mov r13,r8
ram:0003724e  jarl 0x00036c6a,lp
ram:00037252  br 0x00037262
ram:00037254  LAB_ram_00037254: add 0x1,r29
ram:00037256  zxb r29
ram:00037258  mov r29,r14
ram:0003725a  cmp 0x9,r14
ram:0003725c  bnc 0x00037262
ram:0003725e  jr 0x00037150
ram:00037262  LAB_ram_00037262: mov r28,r6
ram:00037264  jarl 0x00037a12,lp
ram:00037268  ld.bu 0x4[r27],r13
ram:0003726c  st.b r13,0xc[sp]
ram:00037270  st.b r26,0xb[sp]
ram:00037274  ld.bu 0x0[r27],r12
ram:00037278  st.b r12,0x8[sp]
ram:0003727c  ld.bu 0x1[r27],r11
ram:00037280  st.b r11,0x9[sp]
ram:00037284  ld.bu 0x2[r27],r10
ram:00037288  st.b r10,0xa[sp]
ram:0003728c  movea 0x11,r0,r6
ram:00037290  mov 0x8,r7
ram:00037292  jarl 0x0002ed1a,lp
ram:00037296  ld.bu 0x8[sp],r17
ram:0003729a  mov r17,r7
ram:0003729c  ld.bu 0x9[sp],r16
ram:000372a0  mov r16,r8
ram:000372a2  ld.bu 0xa[sp],r15
ram:000372a6  mov r15,r9
ram:000372a8  ld.bu 0xc[sp],r14
ram:000372ac  st.w r14,0x0[sp]
ram:000372b0  ld.bu 0xb[sp],r13
ram:000372b4  st.w r13,0x4[sp]
ram:000372b8  mov 0xc5e28,r6
ram:000372be  jarl 0x0002ed62,lp
ram:000372c2  movea 0x8,sp,r7
ram:000372c6  movea 0xd8,r0,r6
ram:000372ca  mov 0x5,r8
ram:000372cc  jarl 0x0003a638,lp
ram:000372d0  ld.w 0x28[sp],lp
ram:000372d4  ld.w 0x18[sp],r29
ram:000372d8  ld.w 0x1c[sp],r28
ram:000372dc  ld.w 0x20[sp],r27
ram:000372e0  ld.w 0x24[sp],r26
ram:000372e4  addi 0x2c,sp,sp
ram:000372e8  jmp [lp]
*/
