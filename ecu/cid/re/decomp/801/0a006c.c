// Isf_OnFrame @ ram:000a006c  (980 bytes)

/* Service 0x46 answers and requests: 01 02 GPS time, 03 00/02/03 timers */

void Isf_OnFrame(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uStack_11;
  undefined2 local_10;
  byte bStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  
  if (param_2 == 0) {
    if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x01') {
      if (*(char *)(*(int *)(param_1 + 4) + 3) == '\x02') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          Isf_CancelAlarm(0x41);
          bStack_e = *(byte *)(*(int *)(param_1 + 4) + 4);
          uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          local_10 = CONCAT11(*(undefined1 *)(*(int *)(param_1 + 4) + 6),
                              *(undefined1 *)(*(int *)(param_1 + 4) + 7));
          uStack_c = *(undefined1 *)(*(int *)(param_1 + 4) + 8);
          uStack_b = *(undefined1 *)(*(int *)(param_1 + 4) + 9);
          uStack_a = *(undefined1 *)(*(int *)(param_1 + 4) + 10);
          cs_post_message(0xe6,&local_10,8);
          *DAT_ram_01082834 = 0x46;
          DAT_ram_01082834[1] = 0;
          DAT_ram_01082834[2] = 1;
          DAT_ram_01082834[3] = 2;
          DAT_ram_01082834[4] = 0;
          DAT_ram_01082834[5] = 0;
          DAT_ram_01082838 = 6;
          tp_send(&DAT_ram_0110101c,&DAT_ram_01082830);
          Isf_SetState(0x41,0);
        }
        else if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x03') {
          Isf_CancelAlarm(0x41);
          uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          cs_post_message(0xe7,&uStack_11,1);
          Isf_SetState(0x41,0);
        }
        else {
          Isf_SendError(param_1,1);
        }
      }
      else {
        Isf_SendError(param_1,1);
      }
    }
    else if (*(char *)(*(int *)(param_1 + 4) + 2) == '\x03') {
      local_10 = CONCAT11(DAT_ram_000d7235,DAT_ram_000d7234);
      bStack_e = DAT_ram_000d7236;
      uStack_d = DAT_ram_000d7237;
      uStack_c = DAT_ram_000d7238;
      cVar1 = *(char *)(*(int *)(param_1 + 4) + 3);
      if (cVar1 == '\0') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = Isf_GetState(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            Isf_SetState(*(undefined1 *)(param_1 + 10),2);
            uStack_c = **(undefined1 **)(param_1 + 4);
            local_10 = CONCAT11((byte)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 5) >> 6) |
                                (*(byte *)(*(int *)(param_1 + 4) + 4) & 7) << 2,
                                (char)((int)(uint)*(byte *)(*(int *)(param_1 + 4) + 4) >> 3));
            bStack_e = *(byte *)(*(int *)(param_1 + 4) + 5) & 0x3f;
            cs_post_message(0xd7,&local_10,5);
            Isf_SetAlarm(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            Isf_SendError(param_1,2);
          }
        }
        else {
          Isf_SendError(param_1,1);
        }
      }
      else if (cVar1 == '\x02') {
        if ((*(char *)(*(int *)(param_1 + 4) + 1) == '\0') ||
           (*(char *)(*(int *)(param_1 + 4) + 1) == '\x01')) {
          Isf_CancelAlarm(*(undefined1 *)(param_1 + 10));
          if (*(char *)(*(int *)(param_1 + 4) + 1) == '\0') {
            uStack_11 = 0xf;
          }
          else {
            uStack_11 = *(undefined1 *)(*(int *)(param_1 + 4) + 5);
          }
          cs_post_message(0xdf,&uStack_11,1);
          Isf_SetState(*(undefined1 *)(param_1 + 10),0);
        }
        else {
          Isf_SendError(param_1,1);
        }
      }
      else if (cVar1 == '\x03') {
        if (*(char *)(*(int *)(param_1 + 4) + 1) == '\x02') {
          iVar2 = Isf_GetState(*(undefined1 *)(param_1 + 10));
          if (iVar2 == 0) {
            Isf_SetState(*(undefined1 *)(param_1 + 10),4);
            uStack_c = **(undefined1 **)(param_1 + 4);
            uStack_d = *(undefined1 *)(*(int *)(param_1 + 4) + 4);
            cs_post_message(0xdb,&local_10,5);
            Isf_SetAlarm(*(undefined1 *)(param_1 + 10),200);
          }
          else {
            Isf_SendError(param_1,2);
          }
        }
        else {
          Isf_SendError(param_1,1);
        }
      }
      else {
        Isf_SendError(param_1,1);
      }
    }
    else {
      Isf_SendError(param_1,1);
    }
  }
  tp_free_buffer(param_1);
  return;
}


/* ---- disassembly ----
ram:000a006c  addi -0x14,sp,sp
ram:000a0070  st.w lp,0x10[sp]
ram:000a0074  st.w r29,0xc[sp]
ram:000a0078  mov r6,r29
ram:000a007a  cmp r0,r7
ram:000a007c  be 0x000a0082
ram:000a007e  jr 0x000a042c
ram:000a0082  LAB_ram_000a0082: ld.w 0x4[r29],r17
ram:000a0086  add 0x2,r17
ram:000a0088  ld.bu 0x0[r17],r16
ram:000a008c  cmp 0x1,r16
ram:000a008e  be 0x000a0094
ram:000a0090  jr 0x000a0212
ram:000a0094  LAB_ram_000a0094: ld.w 0x4[r29],r15
ram:000a0098  add 0x3,r15
ram:000a009a  ld.bu 0x0[r15],r10
ram:000a009e  cmp 0x2,r10
ram:000a00a0  be 0x000a00a6
ram:000a00a2  jr 0x000a0206
ram:000a00a6  LAB_ram_000a00a6: ld.w 0x4[r29],r14
ram:000a00aa  add 0x1,r14
ram:000a00ac  ld.bu 0x0[r14],r13
ram:000a00b0  cmp 0x2,r13
ram:000a00b2  be 0x000a00b8
ram:000a00b4  jr 0x000a01ba
ram:000a00b8  LAB_ram_000a00b8: movea 0x41,r0,r6
ram:000a00bc  jarl 0x000a05a2,lp
ram:000a00c0  ld.w 0x4[r29],r12
ram:000a00c4  add 0x4,r12
ram:000a00c6  ld.bu 0x0[r12],r11
ram:000a00ca  st.b r11,0x6[sp]
ram:000a00ce  ld.w 0x4[r29],r10
ram:000a00d2  add 0x5,r10
ram:000a00d4  ld.bu 0x0[r10],r17
ram:000a00d8  st.b r17,0x7[sp]
ram:000a00dc  ld.w 0x4[r29],r16
ram:000a00e0  add 0x6,r16
ram:000a00e2  ld.bu 0x0[r16],r15
ram:000a00e6  mov r15,r14
ram:000a00e8  shl 0x8,r14
ram:000a00ea  ld.w 0x4[r29],r13
ram:000a00ee  add 0x7,r13
ram:000a00f0  ld.bu 0x0[r13],r12
ram:000a00f4  mov r12,r11
ram:000a00f6  or r14,r11
ram:000a00f8  mov r11,r10
ram:000a00fa  zxh r10
ram:000a00fc  st.h r10,0x4[sp]
ram:000a0100  ld.w 0x4[r29],r17
ram:000a0104  add 0x8,r17
ram:000a0106  ld.bu 0x0[r17],r16
ram:000a010a  st.b r16,0x8[sp]
ram:000a010e  ld.w 0x4[r29],r15
ram:000a0112  add 0x9,r15
ram:000a0114  ld.bu 0x0[r15],r14
ram:000a0118  st.b r14,0x9[sp]
ram:000a011c  ld.w 0x4[r29],r13
ram:000a0120  add 0xa,r13
ram:000a0122  ld.bu 0x0[r13],r12
ram:000a0126  st.b r12,0xa[sp]
ram:000a012a  movea 0x4,sp,r7
ram:000a012e  movea 0xe6,r0,r6
ram:000a0132  mov 0x8,r8
ram:000a0134  jarl 0x00039c00,lp
ram:000a0138  movhi 0x108,r0,r11
ram:000a013c  ld.w 0x2834[r11],r11
ram:000a0140  movea 0x46,r0,r10
ram:000a0144  st.b r10,0x0[r11]
ram:000a0148  movhi 0x108,r0,r17
ram:000a014c  ld.w 0x2834[r17],r17
ram:000a0150  add 0x1,r17
ram:000a0152  st.b r0,0x0[r17]
ram:000a0156  movhi 0x108,r0,r16
ram:000a015a  ld.w 0x2834[r16],r16
ram:000a015e  add 0x2,r16
ram:000a0160  mov 0x1,r15
ram:000a0162  st.b r15,0x0[r16]
ram:000a0166  movhi 0x108,r0,r14
ram:000a016a  ld.w 0x2834[r14],r14
ram:000a016e  add 0x3,r14
ram:000a0170  mov 0x2,r13
ram:000a0172  st.b r13,0x0[r14]
ram:000a0176  movhi 0x108,r0,r12
ram:000a017a  ld.w 0x2834[r12],r12
ram:000a017e  add 0x4,r12
ram:000a0180  st.b r0,0x0[r12]
ram:000a0184  movhi 0x108,r0,r11
ram:000a0188  ld.w 0x2834[r11],r11
ram:000a018c  add 0x5,r11
ram:000a018e  st.b r0,0x0[r11]
ram:000a0192  mov 0x6,r10
ram:000a0194  movhi 0x108,r0,r1
ram:000a0198  st.h r10,0x2838[r1]
ram:000a019c  mov 0x110101c,r6
ram:000a01a2  mov 0x1082830,r7
ram:000a01a8  jarl 0x00022b06,lp
ram:000a01ac  movea 0x41,r0,r6
ram:000a01b0  mov 0x0,r7
ram:000a01b2  jarl 0x000a0986,lp
ram:000a01b6  jr 0x000a042c
ram:000a01ba  LAB_ram_000a01ba: ld.w 0x4[r29],r17
ram:000a01be  add 0x1,r17
ram:000a01c0  ld.bu 0x0[r17],r16
ram:000a01c4  cmp 0x3,r16
ram:000a01c6  bne 0x000a01fa
ram:000a01c8  movea 0x41,r0,r6
ram:000a01cc  jarl 0x000a05a2,lp
ram:000a01d0  ld.w 0x4[r29],r15
ram:000a01d4  add 0x5,r15
ram:000a01d6  ld.bu 0x0[r15],r14
ram:000a01da  st.b r14,0x3[sp]
ram:000a01de  movea 0xe7,r0,r6
ram:000a01e2  movea 0x3,sp,r7
ram:000a01e6  mov 0x1,r8
ram:000a01e8  jarl 0x00039c00,lp
ram:000a01ec  movea 0x41,r0,r6
ram:000a01f0  mov 0x0,r7
ram:000a01f2  jarl 0x000a0986,lp
ram:000a01f6  jr 0x000a042c
ram:000a01fa  LAB_ram_000a01fa: mov r29,r6
ram:000a01fc  mov 0x1,r7
ram:000a01fe  jarl 0x000a0682,lp
ram:000a0202  jr 0x000a042c
ram:000a0206  LAB_ram_000a0206: mov r29,r6
ram:000a0208  mov 0x1,r7
ram:000a020a  jarl 0x000a0682,lp
ram:000a020e  jr 0x000a042c
ram:000a0212  LAB_ram_000a0212: ld.w 0x4[r29],r13
ram:000a0216  add 0x2,r13
ram:000a0218  ld.bu 0x0[r13],r12
ram:000a021c  cmp 0x3,r12
ram:000a021e  be 0x000a0224
ram:000a0220  jr 0x000a0424
ram:000a0224  LAB_ram_000a0224: mov 0xd7234,r11
ram:000a022a  movea 0x4,sp,r10
ram:000a022e  ld.b 0x0[r11],r17
ram:000a0232  st.b r17,0x0[r10]
ram:000a0236  ld.b 0x1[r11],r16
ram:000a023a  st.b r16,0x1[r10]
ram:000a023e  ld.b 0x2[r11],r15
ram:000a0242  st.b r15,0x2[r10]
ram:000a0246  ld.b 0x3[r11],r14
ram:000a024a  st.b r14,0x3[r10]
ram:000a024e  ld.b 0x4[r11],r13
ram:000a0252  st.b r13,0x4[r10]
ram:000a0256  ld.w 0x4[r29],r12
ram:000a025a  add 0x3,r12
ram:000a025c  ld.bu 0x0[r12],r10
ram:000a0260  cmp r0,r10
ram:000a0262  be 0x000a0274
ram:000a0264  cmp 0x2,r10
ram:000a0266  be 0x000a0336
ram:000a0268  cmp 0x3,r10
ram:000a026a  bne 0x000a0270
ram:000a026c  jr 0x000a03a6
ram:000a0270  LAB_ram_000a0270: jr 0x000a041a
ram:000a0274  LAB_ram_000a0274: ld.w 0x4[r29],r11
ram:000a0278  add 0x1,r11
ram:000a027a  ld.bu 0x0[r11],r10
ram:000a027e  cmp 0x2,r10
ram:000a0280  bne 0x000a032c
ram:000a0282  ld.bu 0xa[r29],r17
ram:000a0286  mov r17,r6
ram:000a0288  jarl 0x000a09be,lp
ram:000a028c  cmp r0,r10
ram:000a028e  bne 0x000a0320
ram:000a0290  ld.bu 0xa[r29],r16
ram:000a0294  mov r16,r6
ram:000a0296  mov 0x2,r7
ram:000a0298  jarl 0x000a0986,lp
ram:000a029c  ld.w 0x4[r29],r15
ram:000a02a0  ld.bu 0x0[r15],r14
ram:000a02a4  st.b r14,0x8[sp]
ram:000a02a8  ld.w 0x4[r29],r13
ram:000a02ac  add 0x4,r13
ram:000a02ae  ld.bu 0x0[r13],r12
ram:000a02b2  mov r12,r11
ram:000a02b4  sar 0x3,r11
ram:000a02b6  mov r11,r10
ram:000a02b8  zxb r10
ram:000a02ba  st.b r10,0x4[sp]
ram:000a02be  ld.w 0x4[r29],r17
ram:000a02c2  add 0x4,r17
ram:000a02c4  ld.bu 0x0[r17],r16
ram:000a02c8  andi 0x7,r16,r15
ram:000a02cc  mov r15,r14
ram:000a02ce  shl 0x2,r14
ram:000a02d0  ld.w 0x4[r29],r13
ram:000a02d4  add 0x5,r13
ram:000a02d6  ld.bu 0x0[r13],r12
ram:000a02da  mov r12,r11
ram:000a02dc  sar 0x6,r11
ram:000a02de  mov r11,r10
ram:000a02e0  or r14,r10
ram:000a02e2  mov r10,r17
ram:000a02e4  zxb r17
ram:000a02e6  st.b r17,0x5[sp]
ram:000a02ea  ld.w 0x4[r29],r16
ram:000a02ee  add 0x5,r16
ram:000a02f0  ld.bu 0x0[r16],r15
ram:000a02f4  andi 0x3f,r15,r14
ram:000a02f8  mov r14,r13
ram:000a02fa  zxb r13
ram:000a02fc  st.b r13,0x6[sp]
ram:000a0300  movea 0x4,sp,r7
ram:000a0304  movea 0xd7,r0,r6
ram:000a0308  mov 0x5,r8
ram:000a030a  jarl 0x00039c00,lp
ram:000a030e  ld.bu 0xa[r29],r12
ram:000a0312  mov r12,r6
ram:000a0314  movea 0xc8,r0,r7
ram:000a0318  jarl 0x000a053a,lp
ram:000a031c  jr 0x000a042c
ram:000a0320  LAB_ram_000a0320: mov r29,r6
ram:000a0322  mov 0x2,r7
ram:000a0324  jarl 0x000a0682,lp
ram:000a0328  jr 0x000a042c
ram:000a032c  LAB_ram_000a032c: mov r29,r6
ram:000a032e  mov 0x1,r7
ram:000a0330  jarl 0x000a0682,lp
ram:000a0334  br 0x000a042c
ram:000a0336  LAB_ram_000a0336: ld.w 0x4[r29],r11
ram:000a033a  add 0x1,r11
ram:000a033c  ld.bu 0x0[r11],r10
ram:000a0340  cmp r0,r10
ram:000a0342  be 0x000a0352
ram:000a0344  ld.w 0x4[r29],r17
ram:000a0348  add 0x1,r17
ram:000a034a  ld.bu 0x0[r17],r16
ram:000a034e  cmp 0x1,r16
ram:000a0350  bne 0x000a039c
ram:000a0352  LAB_ram_000a0352: ld.bu 0xa[r29],r15
ram:000a0356  mov r15,r6
ram:000a0358  jarl 0x000a05a2,lp
ram:000a035c  ld.w 0x4[r29],r14
ram:000a0360  add 0x1,r14
ram:000a0362  ld.bu 0x0[r14],r13
ram:000a0366  cmp r0,r13
ram:000a0368  bne 0x000a0372
ram:000a036a  mov 0xf,r12
ram:000a036c  st.b r12,0x3[sp]
ram:000a0370  br 0x000a0380
ram:000a0372  LAB_ram_000a0372: ld.w 0x4[r29],r11
ram:000a0376  add 0x5,r11
ram:000a0378  ld.bu 0x0[r11],r10
ram:000a037c  st.b r10,0x3[sp]
ram:000a0380  LAB_ram_000a0380: movea 0xdf,r0,r6
ram:000a0384  movea 0x3,sp,r7
ram:000a0388  mov 0x1,r8
ram:000a038a  jarl 0x00039c00,lp
ram:000a038e  ld.bu 0xa[r29],r17
ram:000a0392  mov r17,r6
ram:000a0394  mov 0x0,r7
ram:000a0396  jarl 0x000a0986,lp
ram:000a039a  br 0x000a042c
ram:000a039c  LAB_ram_000a039c: mov r29,r6
ram:000a039e  mov 0x1,r7
ram:000a03a0  jarl 0x000a0682,lp
ram:000a03a4  br 0x000a042c
ram:000a03a6  LAB_ram_000a03a6: ld.w 0x4[r29],r16
ram:000a03aa  add 0x1,r16
ram:000a03ac  ld.bu 0x0[r16],r15
ram:000a03b0  cmp 0x2,r15
ram:000a03b2  bne 0x000a0410
ram:000a03b4  ld.bu 0xa[r29],r14
ram:000a03b8  mov r14,r6
ram:000a03ba  jarl 0x000a09be,lp
ram:000a03be  cmp r0,r10
ram:000a03c0  bne 0x000a0406
ram:000a03c2  ld.bu 0xa[r29],r13
ram:000a03c6  mov r13,r6
ram:000a03c8  mov 0x4,r7
ram:000a03ca  jarl 0x000a0986,lp
ram:000a03ce  ld.w 0x4[r29],r12
ram:000a03d2  ld.bu 0x0[r12],r11
ram:000a03d6  st.b r11,0x8[sp]
ram:000a03da  ld.w 0x4[r29],r10
ram:000a03de  add 0x4,r10
ram:000a03e0  ld.bu 0x0[r10],r17
ram:000a03e4  st.b r17,0x7[sp]
ram:000a03e8  movea 0x4,sp,r7
ram:000a03ec  movea 0xdb,r0,r6
ram:000a03f0  mov 0x5,r8
ram:000a03f2  jarl 0x00039c00,lp
ram:000a03f6  ld.bu 0xa[r29],r16
ram:000a03fa  mov r16,r6
ram:000a03fc  movea 0xc8,r0,r7
ram:000a0400  jarl 0x000a053a,lp
ram:000a0404  br 0x000a042c
ram:000a0406  LAB_ram_000a0406: mov r29,r6
ram:000a0408  mov 0x2,r7
ram:000a040a  jarl 0x000a0682,lp
ram:000a040e  br 0x000a042c
ram:000a0410  LAB_ram_000a0410: mov r29,r6
ram:000a0412  mov 0x1,r7
ram:000a0414  jarl 0x000a0682,lp
ram:000a0418  br 0x000a042c
ram:000a041a  LAB_ram_000a041a: mov r29,r6
ram:000a041c  mov 0x1,r7
ram:000a041e  jarl 0x000a0682,lp
ram:000a0422  br 0x000a042c
ram:000a0424  LAB_ram_000a0424: mov r29,r6
ram:000a0426  mov 0x1,r7
ram:000a0428  jarl 0x000a0682,lp
ram:000a042c  LAB_ram_000a042c: mov r29,r6
ram:000a042e  jarl 0x00022ada,lp
ram:000a0432  ld.w 0x10[sp],lp
ram:000a0436  ld.w 0xc[sp],r29
ram:000a043a  addi 0x14,sp,sp
ram:000a043e  jmp [lp]
*/
