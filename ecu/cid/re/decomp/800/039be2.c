// cs_post_message @ ram:00039be2  (1084 bytes)

/* (message, data, length) Up to 20 bytes, 100 buffers; one mail to each subscribed task */

undefined4 cs_post_message(int param_1,int param_2,byte param_3)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 uVar7;
  short sVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  
  uVar9 = 0;
  sVar8 = 0;
  uVar7 = 1;
  sVar2 = (short)param_1;
  sVar6 = sVar2 - (sVar2 + ((ushort)(param_1 >> 0x1f) & 0xf) & 0xfff0);
  uVar4 = os_current_task();
  uVar4 = task_log_module(uVar4);
  log_begin(uVar4,0x40);
  log_printf("Posting msg: \'%s\'.","MSG_INVALID" + sVar2 * 0x32);
  if (param_3 < 0x15) {
    irq_disable();
    uVar11 = 0;
    do {
      if ((&cs_buffers)[uVar11 * 8] == 0) {
        (&cs_buffers)[uVar11 * 8] = 0x80000000;
        uVar9 = uVar11;
        break;
      }
      uVar11 = uVar11 + 1 & 0xffff;
    } while (uVar11 < 100);
    irq_enable_if_task();
    if (uVar11 == 100) {
      log_begin_module(DAT_ram_010848c0,1);
      log_printf("No free message buffers for message %s!\n","MSG_INVALID" + sVar2 * 0x32);
      uVar7 = 0;
    }
    else {
      uVar10 = 0;
      do {
        if ((*(int *)(&cs_subscribers + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
           (*(int *)(&DAT_ram_010848ec + (short)(uVar10 + sVar6 * 0x28) * 0xc) != 0x14)) {
          (&cs_buffers)[uVar9 * 8] =
               (&cs_buffers)[uVar9 * 8] |
               1 << (*(uint *)(&DAT_ram_010848ec + (short)(uVar10 + sVar6 * 0x28) * 0xc) & 0x1f);
          sVar8 = sVar8 + 1;
        }
        else if ((*(int *)(&cs_subscribers + (short)(uVar10 + sVar6 * 0x28) * 0xc) == param_1) &&
                (*(int *)(&DAT_ram_010848ec + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0x14)) {
          (**(code **)(&DAT_ram_010848e8 + (short)(uVar10 + sVar6 * 0x28) * 0xc))
                    (param_1,param_2,param_3);
          sVar8 = sVar8 + 1;
        }
        else if (*(int *)(&cs_subscribers + (short)(uVar10 + sVar6 * 0x28) * 0xc) == 0) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 < 0x28);
      pbVar1 = (byte *)((int)&cs_buffers + uVar9 * 0x20 + 3);
      *pbVar1 = *pbVar1 & 0x7f;
      if ((&cs_buffers)[uVar9 * 8] != 0) {
        if ((param_2 == 0) || (param_3 == 0)) {
          param_3 = 0;
        }
        else {
          memcpy(&DAT_ram_010866ed + uVar9 * 8,param_2,param_3);
        }
        (&DAT_ram_010866e8)[uVar9 * 8] = param_1;
        (&DAT_ram_010866ec)[uVar9 * 0x20] = param_3;
        uVar11 = 0;
        do {
          if (((1 << (uVar11 & 0x1f) & (&cs_buffers)[uVar9 * 8]) != 0) &&
             (iVar5 = os_mail_send(uVar11,uVar9 | 0x1000000), iVar5 != 0)) {
            os_mail_send(uVar11,uVar9 | 0x1000000);
            log_begin_module(DAT_ram_010848c0,1);
            log_printf("Failed to call OS_Send_Message() Msg = %s\n","MSG_INVALID" + sVar2 * 0x32);
            log_begin_module(DAT_ram_010848c0,1);
            uVar3 = os_current_task();
            log_printf("Task %d, Receiver Task %d",uVar3,uVar11);
            uVar3 = os_current_task();
            errstat_mail_failed(param_1,uVar3,uVar11);
            uVar7 = 0;
            break;
          }
          uVar11 = uVar11 + 1 & 0xffff;
        } while (uVar11 < 0x14);
      }
      if (sVar8 == 0) {
        log_begin_module(DAT_ram_010848c0,2);
        log_printf("No subscribers for message %0x%x!\n",param_1);
      }
    }
  }
  else {
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("Message to long: %0x%x!\n",param_1);
    uVar7 = 0;
  }
  return uVar7;
}


/* ---- disassembly ----
ram:00039be2  addi -0x24,sp,sp
ram:00039be6  st.w lp,0x20[sp]
ram:00039bea  st.w r22,0x1c[sp]
ram:00039bee  st.w r23,0x18[sp]
ram:00039bf2  st.w r24,0x14[sp]
ram:00039bf6  st.w r25,0x10[sp]
ram:00039bfa  st.w r26,0xc[sp]
ram:00039bfe  st.w r27,0x8[sp]
ram:00039c02  st.w r28,0x4[sp]
ram:00039c06  st.w r29,0x0[sp]
ram:00039c0a  mov r6,r27
ram:00039c0c  mov r7,r23
ram:00039c0e  mov r8,r25
ram:00039c10  zxb r25
ram:00039c12  mov 0x0,r28
ram:00039c14  mov 0x0,r26
ram:00039c16  mov 0x1,r22
ram:00039c18  mov r27,r10
ram:00039c1a  mov r10,r17
ram:00039c1c  sar 0x1f,r17
ram:00039c1e  andi 0xf,r17,r16
ram:00039c22  mov r10,r15
ram:00039c24  add r16,r15
ram:00039c26  mov -0x10,r13
ram:00039c28  mov r15,r14
ram:00039c2a  and r13,r14
ram:00039c2c  mov r10,r12
ram:00039c2e  sub r14,r12
ram:00039c30  mov r12,r11
ram:00039c32  zxh r11
ram:00039c34  mov r11,r24
ram:00039c36  jarl 0x00008a92,lp
ram:00039c3a  mov r10,r6
ram:00039c3c  jarl 0x000395cc,lp
ram:00039c40  mov r10,r6
ram:00039c42  movea 0x40,r0,r7
ram:00039c46  jarl 0x0002e1d6,lp
ram:00039c4a  mov r27,r10
ram:00039c4c  zxh r10
ram:00039c4e  mov r10,r17
ram:00039c50  sxh r17
ram:00039c52  mulhi 0x32,r17,r16
ram:00039c56  mov 0xc08d4,r14
ram:00039c5c  mov r16,r15
ram:00039c5e  add r14,r15
ram:00039c60  mov r15,r7
ram:00039c62  mov 0xc0740,r6
ram:00039c68  jarl 0x0002e21e,lp
ram:00039c6c  mov r25,r13
ram:00039c6e  addi -0x15,r13,r0
ram:00039c72  bnc 0x00039c94
ram:00039c74  movhi 0x108,r0,r6
ram:00039c78  ld.w 0x48c0[r6],r6
ram:00039c7c  mov 0x1,r7
ram:00039c7e  jarl 0x0002e1c2,lp
ram:00039c82  mov r27,r7
ram:00039c84  mov 0xc0754,r6
ram:00039c8a  jarl 0x0002e21e,lp
ram:00039c8e  mov 0x0,r11
ram:00039c90  jr 0x00039ff2
ram:00039c94  LAB_ram_00039c94: jarl 0x000aa4d8,lp
ram:00039c98  mov 0x0,r29
ram:00039c9a  LAB_ram_00039c9a: mov r29,r11
ram:00039c9c  shl 0x5,r11
ram:00039c9e  mov r11,r12
ram:00039ca0  mov 0x10866e4,r17
ram:00039ca6  mov r12,r10
ram:00039ca8  add r17,r10
ram:00039caa  ld.w 0x0[r10],r16
ram:00039cae  cmp r0,r16
ram:00039cb0  bne 0x00039cce
ram:00039cb2  mov r29,r28
ram:00039cb4  mov r28,r14
ram:00039cb6  shl 0x5,r14
ram:00039cb8  mov r14,r15
ram:00039cba  mov 0x10866e4,r12
ram:00039cc0  mov r15,r13
ram:00039cc2  add r12,r13
ram:00039cc4  movhi -0x8000,r0,r11
ram:00039cc8  st.w r11,0x0[r13]
ram:00039ccc  br 0x00039cda
ram:00039cce  LAB_ram_00039cce: add 0x1,r29
ram:00039cd0  zxh r29
ram:00039cd2  mov r29,r10
ram:00039cd4  addi -0x64,r10,r0
ram:00039cd8  bnc 0x00039c9a
ram:00039cda  LAB_ram_00039cda: jarl 0x000aa4ee,lp
ram:00039cde  mov r29,r17
ram:00039ce0  addi -0x64,r17,r0
ram:00039ce4  bne 0x00039d1c
ram:00039ce6  movhi 0x108,r0,r6
ram:00039cea  ld.w 0x48c0[r6],r6
ram:00039cee  mov 0x1,r7
ram:00039cf0  jarl 0x0002e1c2,lp
ram:00039cf4  mov r27,r16
ram:00039cf6  zxh r16
ram:00039cf8  mov r16,r15
ram:00039cfa  sxh r15
ram:00039cfc  mulhi 0x32,r15,r14
ram:00039d00  mov 0xc08d4,r12
ram:00039d06  mov r14,r13
ram:00039d08  add r12,r13
ram:00039d0a  mov r13,r7
ram:00039d0c  mov 0xc0770,r6
ram:00039d12  jarl 0x0002e21e,lp
ram:00039d16  mov 0x0,r11
ram:00039d18  jr 0x00039ff2
ram:00039d1c  LAB_ram_00039d1c: mov 0x0,r29
ram:00039d1e  LAB_ram_00039d1e: mov r24,r11
ram:00039d20  sxh r11
ram:00039d22  mulhi 0x28,r11,r10
ram:00039d26  mov r29,r16
ram:00039d28  add r10,r16
ram:00039d2a  mov r16,r17
ram:00039d2c  mov r17,r15
ram:00039d2e  sxh r15
ram:00039d30  mulhi 0xc,r15,r14
ram:00039d34  mov 0x10848e4,r12
ram:00039d3a  mov r14,r13
ram:00039d3c  add r12,r13
ram:00039d3e  ld.w 0x0[r13],r11
ram:00039d42  cmp r27,r11
ram:00039d44  bne 0x00039dbc
ram:00039d46  mov r24,r10
ram:00039d48  sxh r10
ram:00039d4a  mulhi 0x28,r10,r17
ram:00039d4e  mov r29,r15
ram:00039d50  add r17,r15
ram:00039d52  mov r15,r16
ram:00039d54  mov r16,r14
ram:00039d56  sxh r14
ram:00039d58  mulhi 0xc,r14,r13
ram:00039d5c  mov 0x10848e4,r11
ram:00039d62  mov r13,r12
ram:00039d64  add r11,r12
ram:00039d66  ld.w 0x8[r12],r10
ram:00039d6a  addi -0x14,r10,r0
ram:00039d6e  be 0x00039dbc
ram:00039d70  mov r24,r17
ram:00039d72  sxh r17
ram:00039d74  mulhi 0x28,r17,r16
ram:00039d78  mov r29,r14
ram:00039d7a  add r16,r14
ram:00039d7c  mov r14,r15
ram:00039d7e  mov r15,r13
ram:00039d80  sxh r13
ram:00039d82  mulhi 0xc,r13,r12
ram:00039d86  mov 0x10848e4,r10
ram:00039d8c  mov r12,r11
ram:00039d8e  add r10,r11
ram:00039d90  ld.w 0x8[r11],r17
ram:00039d94  mov 0x1,r15
ram:00039d96  mov r15,r16
ram:00039d98  shl r17,r16
ram:00039d9c  mov r28,r13
ram:00039d9e  shl 0x5,r13
ram:00039da0  mov r13,r14
ram:00039da2  mov 0x10866e4,r11
ram:00039da8  mov r14,r12
ram:00039daa  add r11,r12
ram:00039dac  ld.w 0x0[r12],r10
ram:00039db0  or r16,r10
ram:00039db2  st.w r10,0x0[r12]
ram:00039db6  add 0x1,r26
ram:00039db8  zxh r26
ram:00039dba  br 0x00039e6a
ram:00039dbc  LAB_ram_00039dbc: mov r24,r17
ram:00039dbe  sxh r17
ram:00039dc0  mulhi 0x28,r17,r16
ram:00039dc4  mov r29,r14
ram:00039dc6  add r16,r14
ram:00039dc8  mov r14,r15
ram:00039dca  mov r15,r13
ram:00039dcc  sxh r13
ram:00039dce  mulhi 0xc,r13,r12
ram:00039dd2  mov 0x10848e4,r10
ram:00039dd8  mov r12,r11
ram:00039dda  add r10,r11
ram:00039ddc  ld.w 0x0[r11],r17
ram:00039de0  cmp r27,r17
ram:00039de2  bne 0x00039e42
ram:00039de4  mov r24,r16
ram:00039de6  sxh r16
ram:00039de8  mulhi 0x28,r16,r15
ram:00039dec  mov r29,r13
ram:00039dee  add r15,r13
ram:00039df0  mov r13,r14
ram:00039df2  mov r14,r12
ram:00039df4  sxh r12
ram:00039df6  mulhi 0xc,r12,r11
ram:00039dfa  mov 0x10848e4,r17
ram:00039e00  mov r11,r10
ram:00039e02  add r17,r10
ram:00039e04  ld.w 0x8[r10],r16
ram:00039e08  addi -0x14,r16,r0
ram:00039e0c  bne 0x00039e42
ram:00039e0e  mov r24,r10
ram:00039e10  sxh r10
ram:00039e12  mulhi 0x28,r10,r11
ram:00039e16  mov r29,r10
ram:00039e18  add r11,r10
ram:00039e1a  sxh r10
ram:00039e1c  mulhi 0xc,r10,r10
ram:00039e20  mov 0x10848e4,r11
ram:00039e26  add r11,r10
ram:00039e28  mov r27,r6
ram:00039e2a  mov r23,r7
ram:00039e2c  mov r25,r15
ram:00039e2e  mov r15,r8
ram:00039e30  ld.w 0x4[r10],r14
ram:00039e34  mov 0x39e3c,lp
ram:00039e3a  jmp [r14]
ram:00039e3c  add 0x1,r26
ram:00039e3e  zxh r26
ram:00039e40  br 0x00039e6a
ram:00039e42  LAB_ram_00039e42: mov r24,r13
ram:00039e44  sxh r13
ram:00039e46  mulhi 0x28,r13,r12
ram:00039e4a  mov r29,r10
ram:00039e4c  add r12,r10
ram:00039e4e  mov r10,r11
ram:00039e50  mov r11,r17
ram:00039e52  sxh r17
ram:00039e54  mulhi 0xc,r17,r16
ram:00039e58  mov 0x10848e4,r14
ram:00039e5e  mov r16,r15
ram:00039e60  add r14,r15
ram:00039e62  ld.w 0x0[r15],r13
ram:00039e66  cmp r0,r13
ram:00039e68  be 0x00039e7a
ram:00039e6a  LAB_ram_00039e6a: add 0x1,r29
ram:00039e6c  zxh r29
ram:00039e6e  mov r29,r12
ram:00039e70  addi -0x28,r12,r0
ram:00039e74  bc 0x00039e7a
ram:00039e76  jr 0x00039d1e
ram:00039e7a  LAB_ram_00039e7a: mov r28,r10
ram:00039e7c  shl 0x5,r10
ram:00039e7e  mov r10,r11
ram:00039e80  mov 0x10866e4,r16
ram:00039e86  mov r11,r17
ram:00039e88  add r16,r17
ram:00039e8a  mov r17,r15
ram:00039e8c  clr1 0x7,0x3[r15]
ram:00039e90  mov r28,r13
ram:00039e92  shl 0x5,r13
ram:00039e94  mov r13,r14
ram:00039e96  mov 0x10866e4,r11
ram:00039e9c  mov r14,r12
ram:00039e9e  add r11,r12
ram:00039ea0  ld.w 0x0[r12],r10
ram:00039ea4  cmp r0,r10
ram:00039ea6  bne 0x00039eac
ram:00039ea8  jr 0x00039fcc
ram:00039eac  LAB_ram_00039eac: cmp r0,r23
ram:00039eae  be 0x00039eb6
ram:00039eb0  mov r25,r17
ram:00039eb2  cmp r0,r17
ram:00039eb4  bne 0x00039eba
ram:00039eb6  LAB_ram_00039eb6: mov 0x0,r25
ram:00039eb8  br 0x00039ed8
ram:00039eba  LAB_ram_00039eba: mov r28,r15
ram:00039ebc  shl 0x5,r15
ram:00039ebe  mov r15,r16
ram:00039ec0  mov 0x10866e4,r13
ram:00039ec6  mov r16,r14
ram:00039ec8  add r13,r14
ram:00039eca  movea 0x9,r14,r6
ram:00039ece  mov r23,r7
ram:00039ed0  mov r25,r12
ram:00039ed2  mov r12,r8
ram:00039ed4  jarl 0x000a9e48,lp
ram:00039ed8  LAB_ram_00039ed8: mov r28,r10
ram:00039eda  shl 0x5,r10
ram:00039edc  mov r10,r11
ram:00039ede  mov 0x10866e4,r16
ram:00039ee4  mov r11,r17
ram:00039ee6  add r16,r17
ram:00039ee8  st.w r27,0x4[r17]
ram:00039eec  mov r28,r14
ram:00039eee  shl 0x5,r14
ram:00039ef0  mov r14,r15
ram:00039ef2  mov 0x10866e4,r12
ram:00039ef8  mov r15,r13
ram:00039efa  add r12,r13
ram:00039efc  st.b r25,0x8[r13]
ram:00039f00  mov 0x0,r29
ram:00039f02  LAB_ram_00039f02: mov r28,r10
ram:00039f04  shl 0x5,r10
ram:00039f06  mov r10,r11
ram:00039f08  mov 0x10866e4,r16
ram:00039f0e  mov r11,r17
ram:00039f10  add r16,r17
ram:00039f12  mov r29,r15
ram:00039f14  mov 0x1,r13
ram:00039f16  mov r13,r14
ram:00039f18  shl r15,r14
ram:00039f1c  ld.w 0x0[r17],r11
ram:00039f20  mov r14,r12
ram:00039f22  and r11,r12
ram:00039f24  cmp r0,r12
ram:00039f26  be 0x00039fc0
ram:00039f28  mov r29,r10
ram:00039f2a  mov r10,r6
ram:00039f2c  mov r28,r17
ram:00039f2e  movhi 0x100,r0,r15
ram:00039f32  mov r17,r16
ram:00039f34  or r15,r16
ram:00039f36  mov r16,r7
ram:00039f38  jarl 0x00009350,lp
ram:00039f3c  mov r10,r11
ram:00039f3e  cmp r0,r11
ram:00039f40  be 0x00039fc0
ram:00039f42  mov r29,r14
ram:00039f44  mov r14,r6
ram:00039f46  mov r28,r13
ram:00039f48  movhi 0x100,r0,r11
ram:00039f4c  mov r13,r12
ram:00039f4e  or r11,r12
ram:00039f50  mov r12,r7
ram:00039f52  jarl 0x00009350,lp
ram:00039f56  movhi 0x108,r0,r6
ram:00039f5a  ld.w 0x48c0[r6],r6
ram:00039f5e  mov 0x1,r7
ram:00039f60  jarl 0x0002e1c2,lp
ram:00039f64  mov r27,r10
ram:00039f66  zxh r10
ram:00039f68  mov r10,r17
ram:00039f6a  sxh r17
ram:00039f6c  mulhi 0x32,r17,r16
ram:00039f70  mov 0xc08d4,r14
ram:00039f76  mov r16,r15
ram:00039f78  add r14,r15
ram:00039f7a  mov r15,r7
ram:00039f7c  mov 0xc079c,r6
ram:00039f82  jarl 0x0002e21e,lp
ram:00039f86  movhi 0x108,r0,r6
ram:00039f8a  ld.w 0x48c0[r6],r6
ram:00039f8e  mov 0x1,r7
ram:00039f90  jarl 0x0002e1c2,lp
ram:00039f94  jarl 0x00008a92,lp
ram:00039f98  zxh r10
ram:00039f9a  mov r10,r7
ram:00039f9c  mov r29,r13
ram:00039f9e  mov r13,r8
ram:00039fa0  mov 0xc0724,r6
ram:00039fa6  jarl 0x0002e21e,lp
ram:00039faa  jarl 0x00008a92,lp
ram:00039fae  zxh r10
ram:00039fb0  mov r27,r6
ram:00039fb2  mov r10,r7
ram:00039fb4  mov r29,r12
ram:00039fb6  mov r12,r8
ram:00039fb8  jarl 0x0003b174,lp
ram:00039fbc  mov 0x0,r22
ram:00039fbe  br 0x00039fcc
ram:00039fc0  LAB_ram_00039fc0: add 0x1,r29
ram:00039fc2  zxh r29
ram:00039fc4  mov r29,r11
ram:00039fc6  addi -0x14,r11,r0
ram:00039fca  bnc 0x00039f02
ram:00039fcc  LAB_ram_00039fcc: mov r26,r10
ram:00039fce  cmp r0,r10
ram:00039fd0  bne 0x00039fec
ram:00039fd2  movhi 0x108,r0,r6
ram:00039fd6  ld.w 0x48c0[r6],r6
ram:00039fda  mov 0x2,r7
ram:00039fdc  jarl 0x0002e1c2,lp
ram:00039fe0  mov r27,r7
ram:00039fe2  mov 0xc07c8,r6
ram:00039fe8  jarl 0x0002e21e,lp
ram:00039fec  LAB_ram_00039fec: mov r22,r17
ram:00039fee  mov r17,r11
ram:00039ff0  zxb r11
ram:00039ff2  LAB_ram_00039ff2: mov r11,r10
ram:00039ff4  ld.w 0x20[sp],lp
ram:00039ff8  ld.w 0x0[sp],r29
ram:00039ffc  ld.w 0x4[sp],r28
ram:0003a000  ld.w 0x8[sp],r27
ram:0003a004  ld.w 0xc[sp],r26
ram:0003a008  ld.w 0x10[sp],r25
ram:0003a00c  ld.w 0x14[sp],r24
ram:0003a010  ld.w 0x18[sp],r23
ram:0003a014  ld.w 0x1c[sp],r22
ram:0003a018  addi 0x24,sp,sp
ram:0003a01c  jmp [lp]
*/
