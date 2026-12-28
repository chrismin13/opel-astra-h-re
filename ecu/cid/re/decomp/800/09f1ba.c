// Isf_OnFrame @ ram:0009f1ba  (980 bytes)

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
          tp_send(&DAT_ram_011006f4,&DAT_ram_01082830);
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
      local_10 = CONCAT11(DAT_ram_000d60a5,DAT_ram_000d60a4);
      bStack_e = DAT_ram_000d60a6;
      uStack_d = DAT_ram_000d60a7;
      uStack_c = DAT_ram_000d60a8;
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
ram:0009f1ba  addi -0x14,sp,sp
ram:0009f1be  st.w lp,0x10[sp]
ram:0009f1c2  st.w r29,0xc[sp]
ram:0009f1c6  mov r6,r29
ram:0009f1c8  cmp r0,r7
ram:0009f1ca  be 0x0009f1d0
ram:0009f1cc  jr 0x0009f57a
ram:0009f1d0  LAB_ram_0009f1d0: ld.w 0x4[r29],r17
ram:0009f1d4  add 0x2,r17
ram:0009f1d6  ld.bu 0x0[r17],r16
ram:0009f1da  cmp 0x1,r16
ram:0009f1dc  be 0x0009f1e2
ram:0009f1de  jr 0x0009f360
ram:0009f1e2  LAB_ram_0009f1e2: ld.w 0x4[r29],r15
ram:0009f1e6  add 0x3,r15
ram:0009f1e8  ld.bu 0x0[r15],r10
ram:0009f1ec  cmp 0x2,r10
ram:0009f1ee  be 0x0009f1f4
ram:0009f1f0  jr 0x0009f354
ram:0009f1f4  LAB_ram_0009f1f4: ld.w 0x4[r29],r14
ram:0009f1f8  add 0x1,r14
ram:0009f1fa  ld.bu 0x0[r14],r13
ram:0009f1fe  cmp 0x2,r13
ram:0009f200  be 0x0009f206
ram:0009f202  jr 0x0009f308
ram:0009f206  LAB_ram_0009f206: movea 0x41,r0,r6
ram:0009f20a  jarl 0x0009f6f0,lp
ram:0009f20e  ld.w 0x4[r29],r12
ram:0009f212  add 0x4,r12
ram:0009f214  ld.bu 0x0[r12],r11
ram:0009f218  st.b r11,0x6[sp]
ram:0009f21c  ld.w 0x4[r29],r10
ram:0009f220  add 0x5,r10
ram:0009f222  ld.bu 0x0[r10],r17
ram:0009f226  st.b r17,0x7[sp]
ram:0009f22a  ld.w 0x4[r29],r16
ram:0009f22e  add 0x6,r16
ram:0009f230  ld.bu 0x0[r16],r15
ram:0009f234  mov r15,r14
ram:0009f236  shl 0x8,r14
ram:0009f238  ld.w 0x4[r29],r13
ram:0009f23c  add 0x7,r13
ram:0009f23e  ld.bu 0x0[r13],r12
ram:0009f242  mov r12,r11
ram:0009f244  or r14,r11
ram:0009f246  mov r11,r10
ram:0009f248  zxh r10
ram:0009f24a  st.h r10,0x4[sp]
ram:0009f24e  ld.w 0x4[r29],r17
ram:0009f252  add 0x8,r17
ram:0009f254  ld.bu 0x0[r17],r16
ram:0009f258  st.b r16,0x8[sp]
ram:0009f25c  ld.w 0x4[r29],r15
ram:0009f260  add 0x9,r15
ram:0009f262  ld.bu 0x0[r15],r14
ram:0009f266  st.b r14,0x9[sp]
ram:0009f26a  ld.w 0x4[r29],r13
ram:0009f26e  add 0xa,r13
ram:0009f270  ld.bu 0x0[r13],r12
ram:0009f274  st.b r12,0xa[sp]
ram:0009f278  movea 0x4,sp,r7
ram:0009f27c  movea 0xe6,r0,r6
ram:0009f280  mov 0x8,r8
ram:0009f282  jarl 0x00039be2,lp
ram:0009f286  movhi 0x108,r0,r11
ram:0009f28a  ld.w 0x2834[r11],r11
ram:0009f28e  movea 0x46,r0,r10
ram:0009f292  st.b r10,0x0[r11]
ram:0009f296  movhi 0x108,r0,r17
ram:0009f29a  ld.w 0x2834[r17],r17
ram:0009f29e  add 0x1,r17
ram:0009f2a0  st.b r0,0x0[r17]
ram:0009f2a4  movhi 0x108,r0,r16
ram:0009f2a8  ld.w 0x2834[r16],r16
ram:0009f2ac  add 0x2,r16
ram:0009f2ae  mov 0x1,r15
ram:0009f2b0  st.b r15,0x0[r16]
ram:0009f2b4  movhi 0x108,r0,r14
ram:0009f2b8  ld.w 0x2834[r14],r14
ram:0009f2bc  add 0x3,r14
ram:0009f2be  mov 0x2,r13
ram:0009f2c0  st.b r13,0x0[r14]
ram:0009f2c4  movhi 0x108,r0,r12
ram:0009f2c8  ld.w 0x2834[r12],r12
ram:0009f2cc  add 0x4,r12
ram:0009f2ce  st.b r0,0x0[r12]
ram:0009f2d2  movhi 0x108,r0,r11
ram:0009f2d6  ld.w 0x2834[r11],r11
ram:0009f2da  add 0x5,r11
ram:0009f2dc  st.b r0,0x0[r11]
ram:0009f2e0  mov 0x6,r10
ram:0009f2e2  movhi 0x108,r0,r1
ram:0009f2e6  st.h r10,0x2838[r1]
ram:0009f2ea  mov 0x11006f4,r6
ram:0009f2f0  mov 0x1082830,r7
ram:0009f2f6  jarl 0x00022b06,lp
ram:0009f2fa  movea 0x41,r0,r6
ram:0009f2fe  mov 0x0,r7
ram:0009f300  jarl 0x0009fad4,lp
ram:0009f304  jr 0x0009f57a
ram:0009f308  LAB_ram_0009f308: ld.w 0x4[r29],r17
ram:0009f30c  add 0x1,r17
ram:0009f30e  ld.bu 0x0[r17],r16
ram:0009f312  cmp 0x3,r16
ram:0009f314  bne 0x0009f348
ram:0009f316  movea 0x41,r0,r6
ram:0009f31a  jarl 0x0009f6f0,lp
ram:0009f31e  ld.w 0x4[r29],r15
ram:0009f322  add 0x5,r15
ram:0009f324  ld.bu 0x0[r15],r14
ram:0009f328  st.b r14,0x3[sp]
ram:0009f32c  movea 0xe7,r0,r6
ram:0009f330  movea 0x3,sp,r7
ram:0009f334  mov 0x1,r8
ram:0009f336  jarl 0x00039be2,lp
ram:0009f33a  movea 0x41,r0,r6
ram:0009f33e  mov 0x0,r7
ram:0009f340  jarl 0x0009fad4,lp
ram:0009f344  jr 0x0009f57a
ram:0009f348  LAB_ram_0009f348: mov r29,r6
ram:0009f34a  mov 0x1,r7
ram:0009f34c  jarl 0x0009f7d0,lp
ram:0009f350  jr 0x0009f57a
ram:0009f354  LAB_ram_0009f354: mov r29,r6
ram:0009f356  mov 0x1,r7
ram:0009f358  jarl 0x0009f7d0,lp
ram:0009f35c  jr 0x0009f57a
ram:0009f360  LAB_ram_0009f360: ld.w 0x4[r29],r13
ram:0009f364  add 0x2,r13
ram:0009f366  ld.bu 0x0[r13],r12
ram:0009f36a  cmp 0x3,r12
ram:0009f36c  be 0x0009f372
ram:0009f36e  jr 0x0009f572
ram:0009f372  LAB_ram_0009f372: mov 0xd60a4,r11
ram:0009f378  movea 0x4,sp,r10
ram:0009f37c  ld.b 0x0[r11],r17
ram:0009f380  st.b r17,0x0[r10]
ram:0009f384  ld.b 0x1[r11],r16
ram:0009f388  st.b r16,0x1[r10]
ram:0009f38c  ld.b 0x2[r11],r15
ram:0009f390  st.b r15,0x2[r10]
ram:0009f394  ld.b 0x3[r11],r14
ram:0009f398  st.b r14,0x3[r10]
ram:0009f39c  ld.b 0x4[r11],r13
ram:0009f3a0  st.b r13,0x4[r10]
ram:0009f3a4  ld.w 0x4[r29],r12
ram:0009f3a8  add 0x3,r12
ram:0009f3aa  ld.bu 0x0[r12],r10
ram:0009f3ae  cmp r0,r10
ram:0009f3b0  be 0x0009f3c2
ram:0009f3b2  cmp 0x2,r10
ram:0009f3b4  be 0x0009f484
ram:0009f3b6  cmp 0x3,r10
ram:0009f3b8  bne 0x0009f3be
ram:0009f3ba  jr 0x0009f4f4
ram:0009f3be  LAB_ram_0009f3be: jr 0x0009f568
ram:0009f3c2  LAB_ram_0009f3c2: ld.w 0x4[r29],r11
ram:0009f3c6  add 0x1,r11
ram:0009f3c8  ld.bu 0x0[r11],r10
ram:0009f3cc  cmp 0x2,r10
ram:0009f3ce  bne 0x0009f47a
ram:0009f3d0  ld.bu 0xa[r29],r17
ram:0009f3d4  mov r17,r6
ram:0009f3d6  jarl 0x0009fb0c,lp
ram:0009f3da  cmp r0,r10
ram:0009f3dc  bne 0x0009f46e
ram:0009f3de  ld.bu 0xa[r29],r16
ram:0009f3e2  mov r16,r6
ram:0009f3e4  mov 0x2,r7
ram:0009f3e6  jarl 0x0009fad4,lp
ram:0009f3ea  ld.w 0x4[r29],r15
ram:0009f3ee  ld.bu 0x0[r15],r14
ram:0009f3f2  st.b r14,0x8[sp]
ram:0009f3f6  ld.w 0x4[r29],r13
ram:0009f3fa  add 0x4,r13
ram:0009f3fc  ld.bu 0x0[r13],r12
ram:0009f400  mov r12,r11
ram:0009f402  sar 0x3,r11
ram:0009f404  mov r11,r10
ram:0009f406  zxb r10
ram:0009f408  st.b r10,0x4[sp]
ram:0009f40c  ld.w 0x4[r29],r17
ram:0009f410  add 0x4,r17
ram:0009f412  ld.bu 0x0[r17],r16
ram:0009f416  andi 0x7,r16,r15
ram:0009f41a  mov r15,r14
ram:0009f41c  shl 0x2,r14
ram:0009f41e  ld.w 0x4[r29],r13
ram:0009f422  add 0x5,r13
ram:0009f424  ld.bu 0x0[r13],r12
ram:0009f428  mov r12,r11
ram:0009f42a  sar 0x6,r11
ram:0009f42c  mov r11,r10
ram:0009f42e  or r14,r10
ram:0009f430  mov r10,r17
ram:0009f432  zxb r17
ram:0009f434  st.b r17,0x5[sp]
ram:0009f438  ld.w 0x4[r29],r16
ram:0009f43c  add 0x5,r16
ram:0009f43e  ld.bu 0x0[r16],r15
ram:0009f442  andi 0x3f,r15,r14
ram:0009f446  mov r14,r13
ram:0009f448  zxb r13
ram:0009f44a  st.b r13,0x6[sp]
ram:0009f44e  movea 0x4,sp,r7
ram:0009f452  movea 0xd7,r0,r6
ram:0009f456  mov 0x5,r8
ram:0009f458  jarl 0x00039be2,lp
ram:0009f45c  ld.bu 0xa[r29],r12
ram:0009f460  mov r12,r6
ram:0009f462  movea 0xc8,r0,r7
ram:0009f466  jarl 0x0009f688,lp
ram:0009f46a  jr 0x0009f57a
ram:0009f46e  LAB_ram_0009f46e: mov r29,r6
ram:0009f470  mov 0x2,r7
ram:0009f472  jarl 0x0009f7d0,lp
ram:0009f476  jr 0x0009f57a
ram:0009f47a  LAB_ram_0009f47a: mov r29,r6
ram:0009f47c  mov 0x1,r7
ram:0009f47e  jarl 0x0009f7d0,lp
ram:0009f482  br 0x0009f57a
ram:0009f484  LAB_ram_0009f484: ld.w 0x4[r29],r11
ram:0009f488  add 0x1,r11
ram:0009f48a  ld.bu 0x0[r11],r10
ram:0009f48e  cmp r0,r10
ram:0009f490  be 0x0009f4a0
ram:0009f492  ld.w 0x4[r29],r17
ram:0009f496  add 0x1,r17
ram:0009f498  ld.bu 0x0[r17],r16
ram:0009f49c  cmp 0x1,r16
ram:0009f49e  bne 0x0009f4ea
ram:0009f4a0  LAB_ram_0009f4a0: ld.bu 0xa[r29],r15
ram:0009f4a4  mov r15,r6
ram:0009f4a6  jarl 0x0009f6f0,lp
ram:0009f4aa  ld.w 0x4[r29],r14
ram:0009f4ae  add 0x1,r14
ram:0009f4b0  ld.bu 0x0[r14],r13
ram:0009f4b4  cmp r0,r13
ram:0009f4b6  bne 0x0009f4c0
ram:0009f4b8  mov 0xf,r12
ram:0009f4ba  st.b r12,0x3[sp]
ram:0009f4be  br 0x0009f4ce
ram:0009f4c0  LAB_ram_0009f4c0: ld.w 0x4[r29],r11
ram:0009f4c4  add 0x5,r11
ram:0009f4c6  ld.bu 0x0[r11],r10
ram:0009f4ca  st.b r10,0x3[sp]
ram:0009f4ce  LAB_ram_0009f4ce: movea 0xdf,r0,r6
ram:0009f4d2  movea 0x3,sp,r7
ram:0009f4d6  mov 0x1,r8
ram:0009f4d8  jarl 0x00039be2,lp
ram:0009f4dc  ld.bu 0xa[r29],r17
ram:0009f4e0  mov r17,r6
ram:0009f4e2  mov 0x0,r7
ram:0009f4e4  jarl 0x0009fad4,lp
ram:0009f4e8  br 0x0009f57a
ram:0009f4ea  LAB_ram_0009f4ea: mov r29,r6
ram:0009f4ec  mov 0x1,r7
ram:0009f4ee  jarl 0x0009f7d0,lp
ram:0009f4f2  br 0x0009f57a
ram:0009f4f4  LAB_ram_0009f4f4: ld.w 0x4[r29],r16
ram:0009f4f8  add 0x1,r16
ram:0009f4fa  ld.bu 0x0[r16],r15
ram:0009f4fe  cmp 0x2,r15
ram:0009f500  bne 0x0009f55e
ram:0009f502  ld.bu 0xa[r29],r14
ram:0009f506  mov r14,r6
ram:0009f508  jarl 0x0009fb0c,lp
ram:0009f50c  cmp r0,r10
ram:0009f50e  bne 0x0009f554
ram:0009f510  ld.bu 0xa[r29],r13
ram:0009f514  mov r13,r6
ram:0009f516  mov 0x4,r7
ram:0009f518  jarl 0x0009fad4,lp
ram:0009f51c  ld.w 0x4[r29],r12
ram:0009f520  ld.bu 0x0[r12],r11
ram:0009f524  st.b r11,0x8[sp]
ram:0009f528  ld.w 0x4[r29],r10
ram:0009f52c  add 0x4,r10
ram:0009f52e  ld.bu 0x0[r10],r17
ram:0009f532  st.b r17,0x7[sp]
ram:0009f536  movea 0x4,sp,r7
ram:0009f53a  movea 0xdb,r0,r6
ram:0009f53e  mov 0x5,r8
ram:0009f540  jarl 0x00039be2,lp
ram:0009f544  ld.bu 0xa[r29],r16
ram:0009f548  mov r16,r6
ram:0009f54a  movea 0xc8,r0,r7
ram:0009f54e  jarl 0x0009f688,lp
ram:0009f552  br 0x0009f57a
ram:0009f554  LAB_ram_0009f554: mov r29,r6
ram:0009f556  mov 0x2,r7
ram:0009f558  jarl 0x0009f7d0,lp
ram:0009f55c  br 0x0009f57a
ram:0009f55e  LAB_ram_0009f55e: mov r29,r6
ram:0009f560  mov 0x1,r7
ram:0009f562  jarl 0x0009f7d0,lp
ram:0009f566  br 0x0009f57a
ram:0009f568  LAB_ram_0009f568: mov r29,r6
ram:0009f56a  mov 0x1,r7
ram:0009f56c  jarl 0x0009f7d0,lp
ram:0009f570  br 0x0009f57a
ram:0009f572  LAB_ram_0009f572: mov r29,r6
ram:0009f574  mov 0x1,r7
ram:0009f576  jarl 0x0009f7d0,lp
ram:0009f57a  LAB_ram_0009f57a: mov r29,r6
ram:0009f57c  jarl 0x00022ada,lp
ram:0009f580  ld.w 0x10[sp],lp
ram:0009f584  ld.w 0xc[sp],r29
ram:0009f588  addi 0x14,sp,sp
ram:0009f58c  jmp [lp]
*/
