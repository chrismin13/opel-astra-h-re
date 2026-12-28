// FUN_ram_0007426c @ ram:0007426c  (668 bytes)

undefined4 FUN_ram_0007426c(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == 0x80) {
    *(undefined4 *)(param_1 + 0x8c10) = 1;
    *(uint *)(param_1 + 0x8c14) = (uint)CONCAT11(*param_4,param_4[1]);
    if ((*(int *)(param_1 + 0x8c14) == 4) && (param_2 == 0xc)) {
      iVar2 = FUN_ram_00074776(param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x8c10) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x8c10) = 0;
      }
      *(undefined1 *)(param_1 + 0x6e6) = 0x81;
      iVar2 = FUN_ram_0008fbfe(param_1,0xc,0x81,3);
      if (iVar2 == 0) {
        uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
        FUN_ram_0002ed06(uVar1,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar1 = 1;
    }
  }
  else if (0xa3 < param_3) {
    if (param_3 == 0xa4) {
      if (param_4[1] == '\0') {
        *(undefined4 *)(param_1 + 0xa4a0) = 1;
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined1 *)(param_1 + 0x23d) = 1;
        }
        iVar2 = FUN_ram_000732d2();
        *(undefined1 *)(iVar2 + 0x6e6) = 0xa1;
        uVar1 = FUN_ram_000732d2();
        iVar2 = FUN_ram_0008fbfe(uVar1,9,0xa1,2);
        if (iVar2 == 0) {
          uVar1 = FUN_ram_000732d2();
          FUN_ram_0008f93e(uVar1,0x91,9,0);
          FUN_ram_0002ed1a(0xf,1);
          log_printf("FUBC:OnDataExchange (REQ_FOR_DATA_START_CONT): RequestDataExchange failed\n");
        }
      }
      else if (param_4[1] == '\x01') {
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined4 *)(param_1 + 0xa4a0) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0xa4a0) = 0;
          uVar1 = FUN_ram_000732d2();
          FUN_ram_0008f93e(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
    else if (param_3 < 0xa8) {
      if ((param_2 == 9) && (param_4[1] == '\x01')) {
        if (*(int *)(param_1 + 0xa4a0) == 3) {
          FUN_ram_00038e32(param_1 + 0x240,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x240) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xa4a0) = 3;
          *(undefined1 *)(param_1 + 0x23e) = 1;
          FUN_ram_00038e32(param_1 + 0x240,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x240) = 0;
          uVar1 = FUN_ram_000732d2();
          FUN_ram_0008f93e(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007426c  add -0x10,sp
ram:0007426e  st.w lp,0xc[sp]
ram:00074272  st.w r27,0x8[sp]
ram:00074276  st.w r28,0x4[sp]
ram:0007427a  st.w r29,0x0[sp]
ram:0007427e  mov r6,r28
ram:00074280  mov r7,r27
ram:00074282  mov r9,r29
ram:00074284  mov 0x0,r9
ram:00074286  mov r8,r10
ram:00074288  movea 0x80,r0,r18
ram:0007428c  cmp r18,r10
ram:0007428e  be 0x000742ae
ram:00074290  movea 0xa4,r0,r18
ram:00074294  cmp r18,r10
ram:00074296  bnc 0x0007429c
ram:00074298  jr 0x000744ea
ram:0007429c  LAB_ram_0007429c: be 0x0007435a
ram:0007429e  movea 0xa7,r0,r18
ram:000742a2  cmp r18,r10
ram:000742a4  bh 0x000742aa
ram:000742a6  jr 0x00074418
ram:000742aa  LAB_ram_000742aa: jr 0x000744ea
ram:000742ae  LAB_ram_000742ae: mov 0x1,r17
ram:000742b0  movhi 0x1,r28,r18
ram:000742b4  movea -0x73f0,r18,r18
ram:000742b8  st.w r17,0x0[r18]
ram:000742bc  ld.bu 0x0[r29],r16
ram:000742c0  mov r16,r15
ram:000742c2  shl 0x8,r15
ram:000742c4  addi 0x1,r29,r14
ram:000742c8  ld.bu 0x0[r14],r13
ram:000742cc  mov r13,r12
ram:000742ce  or r15,r12
ram:000742d0  movhi 0x1,r28,r18
ram:000742d4  movea -0x73ec,r18,r18
ram:000742d8  st.w r12,0x0[r18]
ram:000742dc  movhi 0x1,r28,r18
ram:000742e0  movea -0x73ec,r18,r18
ram:000742e4  ld.w 0x0[r18],r11
ram:000742e8  cmp 0x4,r11
ram:000742ea  be 0x000742f0
ram:000742ec  jr 0x000744ea
ram:000742f0  LAB_ram_000742f0: cmp 0xc,r27
ram:000742f2  be 0x000742f8
ram:000742f4  jr 0x000744ea
ram:000742f8  LAB_ram_000742f8: mov r28,r6
ram:000742fa  jarl 0x00074776,lp
ram:000742fe  cmp r0,r10
ram:00074300  be 0x00074310
ram:00074302  movhi 0x1,r28,r18
ram:00074306  movea -0x73f0,r18,r18
ram:0007430a  st.w r0,0x0[r18]
ram:0007430e  br 0x0007431e
ram:00074310  LAB_ram_00074310: mov 0x1,r10
ram:00074312  movhi 0x1,r28,r18
ram:00074316  movea -0x73f0,r18,r18
ram:0007431a  st.w r10,0x0[r18]
ram:0007431e  LAB_ram_0007431e: movea 0x81,r0,r17
ram:00074322  st.b r17,0x6e6[r28]
ram:00074326  mov r28,r6
ram:00074328  mov r27,r7
ram:0007432a  movea 0x81,r0,r8
ram:0007432e  mov 0x3,r9
ram:00074330  jarl 0x0008fbfe,lp
ram:00074334  mov r10,r11
ram:00074336  cmp r0,r11
ram:00074338  bne 0x00074354
ram:0007433a  ld.w 0x5c[r28],r6
ram:0007433e  jarl 0x0002ec72,lp
ram:00074342  mov r10,r6
ram:00074344  mov 0x1,r7
ram:00074346  jarl 0x0002ed06,lp
ram:0007434a  mov 0xd37e0,r6
ram:00074350  jarl 0x0002ed62,lp
ram:00074354  LAB_ram_00074354: mov 0x1,r9
ram:00074356  jr 0x000744ea
ram:0007435a  LAB_ram_0007435a: addi 0x1,r29,r16
ram:0007435e  ld.bu 0x0[r16],r10
ram:00074362  cmp 0x1,r10
ram:00074364  bc 0x000743a8
ram:00074366  bne 0x00074414
ram:00074368  cmp 0x9,r27
ram:0007436a  bne 0x00074388
ram:0007436c  addi 0x2,r29,r15
ram:00074370  ld.bu 0x0[r15],r14
ram:00074374  cmp r0,r14
ram:00074376  bne 0x00074388
ram:00074378  mov 0x2,r13
ram:0007437a  movhi 0x1,r28,r18
ram:0007437e  movea -0x5b60,r18,r18
ram:00074382  st.w r13,0x0[r18]
ram:00074386  br 0x00074414
ram:00074388  LAB_ram_00074388: movhi 0x1,r28,r18
ram:0007438c  movea -0x5b60,r18,r18
ram:00074390  st.w r0,0x0[r18]
ram:00074394  jarl 0x000732d2,lp
ram:00074398  mov r10,r6
ram:0007439a  movea 0x91,r0,r7
ram:0007439e  mov 0x9,r8
ram:000743a0  mov 0x0,r9
ram:000743a2  jarl 0x0008f93e,lp
ram:000743a6  br 0x00074414
ram:000743a8  LAB_ram_000743a8: mov 0x1,r12
ram:000743aa  movhi 0x1,r28,r18
ram:000743ae  movea -0x5b60,r18,r18
ram:000743b2  st.w r12,0x0[r18]
ram:000743b6  cmp 0x9,r27
ram:000743b8  bne 0x000743cc
ram:000743ba  addi 0x2,r29,r11
ram:000743be  ld.bu 0x0[r11],r10
ram:000743c2  cmp r0,r10
ram:000743c4  bne 0x000743cc
ram:000743c6  mov 0x1,r17
ram:000743c8  st.b r17,0x23d[r28]
ram:000743cc  LAB_ram_000743cc: jarl 0x000732d2,lp
ram:000743d0  movea 0xa1,r0,r11
ram:000743d4  st.b r11,0x6e6[r10]
ram:000743d8  jarl 0x000732d2,lp
ram:000743dc  mov r10,r6
ram:000743de  mov 0x9,r7
ram:000743e0  movea 0xa1,r0,r8
ram:000743e4  mov 0x2,r9
ram:000743e6  jarl 0x0008fbfe,lp
ram:000743ea  mov r10,r11
ram:000743ec  cmp r0,r11
ram:000743ee  bne 0x00074414
ram:000743f0  jarl 0x000732d2,lp
ram:000743f4  mov r10,r6
ram:000743f6  movea 0x91,r0,r7
ram:000743fa  mov 0x9,r8
ram:000743fc  mov 0x0,r9
ram:000743fe  jarl 0x0008f93e,lp
ram:00074402  mov 0xf,r6
ram:00074404  mov 0x1,r7
ram:00074406  jarl 0x0002ed1a,lp
ram:0007440a  mov 0xd3800,r6
ram:00074410  jarl 0x0002ed62,lp
ram:00074414  LAB_ram_00074414: mov 0x1,r9
ram:00074416  br 0x000744ea
ram:00074418  LAB_ram_00074418: cmp 0x9,r27
ram:0007441a  bne 0x000744e8
ram:0007441c  addi 0x1,r29,r16
ram:00074420  ld.bu 0x0[r16],r15
ram:00074424  cmp 0x1,r15
ram:00074426  bne 0x000744e8
ram:00074428  movhi 0x1,r28,r18
ram:0007442c  movea -0x5b60,r18,r18
ram:00074430  ld.w 0x0[r18],r14
ram:00074434  cmp 0x3,r14
ram:00074436  bne 0x0007447e
ram:00074438  movea 0x240,r28,r6
ram:0007443c  addi 0x4,r29,r13
ram:00074440  mov r13,r7
ram:00074442  addi 0x3,r29,r12
ram:00074446  ld.bu 0x0[r12],r10
ram:0007444a  mov r10,r11
ram:0007444c  shr 0x1,r11
ram:0007444e  mov r11,r17
ram:00074450  mov r17,r16
ram:00074452  zxh r16
ram:00074454  mov r16,r15
ram:00074456  mov r15,r8
ram:00074458  jarl 0x00038e32,lp
ram:0007445c  addi 0x3,r29,r14
ram:00074460  ld.bu 0x0[r14],r12
ram:00074464  mov r12,r13
ram:00074466  shr 0x1,r13
ram:00074468  mov r13,r11
ram:0007446a  mov r11,r17
ram:0007446c  shl 0x1,r17
ram:0007446e  mov r17,r10
ram:00074470  movea 0x240,r28,r15
ram:00074474  mov r10,r16
ram:00074476  add r15,r16
ram:00074478  st.h r0,0x0[r16]
ram:0007447c  br 0x000744e8
ram:0007447e  LAB_ram_0007447e: mov 0x3,r14
ram:00074480  movhi 0x1,r28,r18
ram:00074484  movea -0x5b60,r18,r18
ram:00074488  st.w r14,0x0[r18]
ram:0007448c  mov 0x1,r13
ram:0007448e  st.b r13,0x23e[r28]
ram:00074492  movea 0x240,r28,r6
ram:00074496  addi 0x4,r29,r12
ram:0007449a  mov r12,r7
ram:0007449c  addi 0x3,r29,r11
ram:000744a0  ld.bu 0x0[r11],r17
ram:000744a4  mov r17,r10
ram:000744a6  shr 0x1,r10
ram:000744a8  mov r10,r16
ram:000744aa  mov r16,r15
ram:000744ac  zxh r15
ram:000744ae  mov r15,r14
ram:000744b0  mov r14,r8
ram:000744b2  jarl 0x00038e32,lp
ram:000744b6  addi 0x3,r29,r13
ram:000744ba  ld.bu 0x0[r13],r11
ram:000744be  mov r11,r12
ram:000744c0  shr 0x1,r12
ram:000744c2  mov r12,r10
ram:000744c4  mov r10,r16
ram:000744c6  shl 0x1,r16
ram:000744c8  mov r16,r17
ram:000744ca  movea 0x240,r28,r14
ram:000744ce  mov r17,r15
ram:000744d0  add r14,r15
ram:000744d2  st.h r0,0x0[r15]
ram:000744d6  jarl 0x000732d2,lp
ram:000744da  mov r10,r6
ram:000744dc  movea 0x91,r0,r7
ram:000744e0  mov 0x9,r8
ram:000744e2  mov 0x0,r9
ram:000744e4  jarl 0x0008f93e,lp
ram:000744e8  LAB_ram_000744e8: mov 0x1,r9
ram:000744ea  LAB_ram_000744ea: mov r9,r13
ram:000744ec  mov r13,r11
ram:000744ee  zxb r11
ram:000744f0  mov r11,r10
ram:000744f2  ld.w 0xc[sp],lp
ram:000744f6  ld.w 0x0[sp],r29
ram:000744fa  ld.w 0x4[sp],r28
ram:000744fe  ld.w 0x8[sp],r27
ram:00074502  addi 0x10,sp,sp
ram:00074506  jmp [lp]
*/
