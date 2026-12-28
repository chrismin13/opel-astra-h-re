// cs_post_message @ ram:00039c00  (1084 bytes)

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
ram:00039c00  addi -0x24,sp,sp
ram:00039c04  st.w lp,0x20[sp]
ram:00039c08  st.w r22,0x1c[sp]
ram:00039c0c  st.w r23,0x18[sp]
ram:00039c10  st.w r24,0x14[sp]
ram:00039c14  st.w r25,0x10[sp]
ram:00039c18  st.w r26,0xc[sp]
ram:00039c1c  st.w r27,0x8[sp]
ram:00039c20  st.w r28,0x4[sp]
ram:00039c24  st.w r29,0x0[sp]
ram:00039c28  mov r6,r27
ram:00039c2a  mov r7,r23
ram:00039c2c  mov r8,r25
ram:00039c2e  zxb r25
ram:00039c30  mov 0x0,r28
ram:00039c32  mov 0x0,r26
ram:00039c34  mov 0x1,r22
ram:00039c36  mov r27,r10
ram:00039c38  mov r10,r17
ram:00039c3a  sar 0x1f,r17
ram:00039c3c  andi 0xf,r17,r16
ram:00039c40  mov r10,r15
ram:00039c42  add r16,r15
ram:00039c44  mov -0x10,r13
ram:00039c46  mov r15,r14
ram:00039c48  and r13,r14
ram:00039c4a  mov r10,r12
ram:00039c4c  sub r14,r12
ram:00039c4e  mov r12,r11
ram:00039c50  zxh r11
ram:00039c52  mov r11,r24
ram:00039c54  jarl 0x00008a92,lp
ram:00039c58  mov r10,r6
ram:00039c5a  jarl 0x000395ea,lp
ram:00039c5e  mov r10,r6
ram:00039c60  movea 0x40,r0,r7
ram:00039c64  jarl 0x0002e1e8,lp
ram:00039c68  mov r27,r10
ram:00039c6a  zxh r10
ram:00039c6c  mov r10,r17
ram:00039c6e  sxh r17
ram:00039c70  mulhi 0x32,r17,r16
ram:00039c74  mov 0xc17a0,r14
ram:00039c7a  mov r16,r15
ram:00039c7c  add r14,r15
ram:00039c7e  mov r15,r7
ram:00039c80  mov 0xc160c,r6
ram:00039c86  jarl 0x0002e230,lp
ram:00039c8a  mov r25,r13
ram:00039c8c  addi -0x15,r13,r0
ram:00039c90  bnc 0x00039cb2
ram:00039c92  movhi 0x108,r0,r6
ram:00039c96  ld.w 0x48c0[r6],r6
ram:00039c9a  mov 0x1,r7
ram:00039c9c  jarl 0x0002e1d4,lp
ram:00039ca0  mov r27,r7
ram:00039ca2  mov 0xc1620,r6
ram:00039ca8  jarl 0x0002e230,lp
ram:00039cac  mov 0x0,r11
ram:00039cae  jr 0x0003a010
ram:00039cb2  LAB_ram_00039cb2: jarl 0x000ab388,lp
ram:00039cb6  mov 0x0,r29
ram:00039cb8  LAB_ram_00039cb8: mov r29,r11
ram:00039cba  shl 0x5,r11
ram:00039cbc  mov r11,r12
ram:00039cbe  mov 0x10866e4,r17
ram:00039cc4  mov r12,r10
ram:00039cc6  add r17,r10
ram:00039cc8  ld.w 0x0[r10],r16
ram:00039ccc  cmp r0,r16
ram:00039cce  bne 0x00039cec
ram:00039cd0  mov r29,r28
ram:00039cd2  mov r28,r14
ram:00039cd4  shl 0x5,r14
ram:00039cd6  mov r14,r15
ram:00039cd8  mov 0x10866e4,r12
ram:00039cde  mov r15,r13
ram:00039ce0  add r12,r13
ram:00039ce2  movhi -0x8000,r0,r11
ram:00039ce6  st.w r11,0x0[r13]
ram:00039cea  br 0x00039cf8
ram:00039cec  LAB_ram_00039cec: add 0x1,r29
ram:00039cee  zxh r29
ram:00039cf0  mov r29,r10
ram:00039cf2  addi -0x64,r10,r0
ram:00039cf6  bnc 0x00039cb8
ram:00039cf8  LAB_ram_00039cf8: jarl 0x000ab39e,lp
ram:00039cfc  mov r29,r17
ram:00039cfe  addi -0x64,r17,r0
ram:00039d02  bne 0x00039d3a
ram:00039d04  movhi 0x108,r0,r6
ram:00039d08  ld.w 0x48c0[r6],r6
ram:00039d0c  mov 0x1,r7
ram:00039d0e  jarl 0x0002e1d4,lp
ram:00039d12  mov r27,r16
ram:00039d14  zxh r16
ram:00039d16  mov r16,r15
ram:00039d18  sxh r15
ram:00039d1a  mulhi 0x32,r15,r14
ram:00039d1e  mov 0xc17a0,r12
ram:00039d24  mov r14,r13
ram:00039d26  add r12,r13
ram:00039d28  mov r13,r7
ram:00039d2a  mov 0xc163c,r6
ram:00039d30  jarl 0x0002e230,lp
ram:00039d34  mov 0x0,r11
ram:00039d36  jr 0x0003a010
ram:00039d3a  LAB_ram_00039d3a: mov 0x0,r29
ram:00039d3c  LAB_ram_00039d3c: mov r24,r11
ram:00039d3e  sxh r11
ram:00039d40  mulhi 0x28,r11,r10
ram:00039d44  mov r29,r16
ram:00039d46  add r10,r16
ram:00039d48  mov r16,r17
ram:00039d4a  mov r17,r15
ram:00039d4c  sxh r15
ram:00039d4e  mulhi 0xc,r15,r14
ram:00039d52  mov 0x10848e4,r12
ram:00039d58  mov r14,r13
ram:00039d5a  add r12,r13
ram:00039d5c  ld.w 0x0[r13],r11
ram:00039d60  cmp r27,r11
ram:00039d62  bne 0x00039dda
ram:00039d64  mov r24,r10
ram:00039d66  sxh r10
ram:00039d68  mulhi 0x28,r10,r17
ram:00039d6c  mov r29,r15
ram:00039d6e  add r17,r15
ram:00039d70  mov r15,r16
ram:00039d72  mov r16,r14
ram:00039d74  sxh r14
ram:00039d76  mulhi 0xc,r14,r13
ram:00039d7a  mov 0x10848e4,r11
ram:00039d80  mov r13,r12
ram:00039d82  add r11,r12
ram:00039d84  ld.w 0x8[r12],r10
ram:00039d88  addi -0x14,r10,r0
ram:00039d8c  be 0x00039dda
ram:00039d8e  mov r24,r17
ram:00039d90  sxh r17
ram:00039d92  mulhi 0x28,r17,r16
ram:00039d96  mov r29,r14
ram:00039d98  add r16,r14
ram:00039d9a  mov r14,r15
ram:00039d9c  mov r15,r13
ram:00039d9e  sxh r13
ram:00039da0  mulhi 0xc,r13,r12
ram:00039da4  mov 0x10848e4,r10
ram:00039daa  mov r12,r11
ram:00039dac  add r10,r11
ram:00039dae  ld.w 0x8[r11],r17
ram:00039db2  mov 0x1,r15
ram:00039db4  mov r15,r16
ram:00039db6  shl r17,r16
ram:00039dba  mov r28,r13
ram:00039dbc  shl 0x5,r13
ram:00039dbe  mov r13,r14
ram:00039dc0  mov 0x10866e4,r11
ram:00039dc6  mov r14,r12
ram:00039dc8  add r11,r12
ram:00039dca  ld.w 0x0[r12],r10
ram:00039dce  or r16,r10
ram:00039dd0  st.w r10,0x0[r12]
ram:00039dd4  add 0x1,r26
ram:00039dd6  zxh r26
ram:00039dd8  br 0x00039e88
ram:00039dda  LAB_ram_00039dda: mov r24,r17
ram:00039ddc  sxh r17
ram:00039dde  mulhi 0x28,r17,r16
ram:00039de2  mov r29,r14
ram:00039de4  add r16,r14
ram:00039de6  mov r14,r15
ram:00039de8  mov r15,r13
ram:00039dea  sxh r13
ram:00039dec  mulhi 0xc,r13,r12
ram:00039df0  mov 0x10848e4,r10
ram:00039df6  mov r12,r11
ram:00039df8  add r10,r11
ram:00039dfa  ld.w 0x0[r11],r17
ram:00039dfe  cmp r27,r17
ram:00039e00  bne 0x00039e60
ram:00039e02  mov r24,r16
ram:00039e04  sxh r16
ram:00039e06  mulhi 0x28,r16,r15
ram:00039e0a  mov r29,r13
ram:00039e0c  add r15,r13
ram:00039e0e  mov r13,r14
ram:00039e10  mov r14,r12
ram:00039e12  sxh r12
ram:00039e14  mulhi 0xc,r12,r11
ram:00039e18  mov 0x10848e4,r17
ram:00039e1e  mov r11,r10
ram:00039e20  add r17,r10
ram:00039e22  ld.w 0x8[r10],r16
ram:00039e26  addi -0x14,r16,r0
ram:00039e2a  bne 0x00039e60
ram:00039e2c  mov r24,r10
ram:00039e2e  sxh r10
ram:00039e30  mulhi 0x28,r10,r11
ram:00039e34  mov r29,r10
ram:00039e36  add r11,r10
ram:00039e38  sxh r10
ram:00039e3a  mulhi 0xc,r10,r10
ram:00039e3e  mov 0x10848e4,r11
ram:00039e44  add r11,r10
ram:00039e46  mov r27,r6
ram:00039e48  mov r23,r7
ram:00039e4a  mov r25,r15
ram:00039e4c  mov r15,r8
ram:00039e4e  ld.w 0x4[r10],r14
ram:00039e52  mov 0x39e5a,lp
ram:00039e58  jmp [r14]
ram:00039e5a  add 0x1,r26
ram:00039e5c  zxh r26
ram:00039e5e  br 0x00039e88
ram:00039e60  LAB_ram_00039e60: mov r24,r13
ram:00039e62  sxh r13
ram:00039e64  mulhi 0x28,r13,r12
ram:00039e68  mov r29,r10
ram:00039e6a  add r12,r10
ram:00039e6c  mov r10,r11
ram:00039e6e  mov r11,r17
ram:00039e70  sxh r17
ram:00039e72  mulhi 0xc,r17,r16
ram:00039e76  mov 0x10848e4,r14
ram:00039e7c  mov r16,r15
ram:00039e7e  add r14,r15
ram:00039e80  ld.w 0x0[r15],r13
ram:00039e84  cmp r0,r13
ram:00039e86  be 0x00039e98
ram:00039e88  LAB_ram_00039e88: add 0x1,r29
ram:00039e8a  zxh r29
ram:00039e8c  mov r29,r12
ram:00039e8e  addi -0x28,r12,r0
ram:00039e92  bc 0x00039e98
ram:00039e94  jr 0x00039d3c
ram:00039e98  LAB_ram_00039e98: mov r28,r10
ram:00039e9a  shl 0x5,r10
ram:00039e9c  mov r10,r11
ram:00039e9e  mov 0x10866e4,r16
ram:00039ea4  mov r11,r17
ram:00039ea6  add r16,r17
ram:00039ea8  mov r17,r15
ram:00039eaa  clr1 0x7,0x3[r15]
ram:00039eae  mov r28,r13
ram:00039eb0  shl 0x5,r13
ram:00039eb2  mov r13,r14
ram:00039eb4  mov 0x10866e4,r11
ram:00039eba  mov r14,r12
ram:00039ebc  add r11,r12
ram:00039ebe  ld.w 0x0[r12],r10
ram:00039ec2  cmp r0,r10
ram:00039ec4  bne 0x00039eca
ram:00039ec6  jr 0x00039fea
ram:00039eca  LAB_ram_00039eca: cmp r0,r23
ram:00039ecc  be 0x00039ed4
ram:00039ece  mov r25,r17
ram:00039ed0  cmp r0,r17
ram:00039ed2  bne 0x00039ed8
ram:00039ed4  LAB_ram_00039ed4: mov 0x0,r25
ram:00039ed6  br 0x00039ef6
ram:00039ed8  LAB_ram_00039ed8: mov r28,r15
ram:00039eda  shl 0x5,r15
ram:00039edc  mov r15,r16
ram:00039ede  mov 0x10866e4,r13
ram:00039ee4  mov r16,r14
ram:00039ee6  add r13,r14
ram:00039ee8  movea 0x9,r14,r6
ram:00039eec  mov r23,r7
ram:00039eee  mov r25,r12
ram:00039ef0  mov r12,r8
ram:00039ef2  jarl 0x000aacf8,lp
ram:00039ef6  LAB_ram_00039ef6: mov r28,r10
ram:00039ef8  shl 0x5,r10
ram:00039efa  mov r10,r11
ram:00039efc  mov 0x10866e4,r16
ram:00039f02  mov r11,r17
ram:00039f04  add r16,r17
ram:00039f06  st.w r27,0x4[r17]
ram:00039f0a  mov r28,r14
ram:00039f0c  shl 0x5,r14
ram:00039f0e  mov r14,r15
ram:00039f10  mov 0x10866e4,r12
ram:00039f16  mov r15,r13
ram:00039f18  add r12,r13
ram:00039f1a  st.b r25,0x8[r13]
ram:00039f1e  mov 0x0,r29
ram:00039f20  LAB_ram_00039f20: mov r28,r10
ram:00039f22  shl 0x5,r10
ram:00039f24  mov r10,r11
ram:00039f26  mov 0x10866e4,r16
ram:00039f2c  mov r11,r17
ram:00039f2e  add r16,r17
ram:00039f30  mov r29,r15
ram:00039f32  mov 0x1,r13
ram:00039f34  mov r13,r14
ram:00039f36  shl r15,r14
ram:00039f3a  ld.w 0x0[r17],r11
ram:00039f3e  mov r14,r12
ram:00039f40  and r11,r12
ram:00039f42  cmp r0,r12
ram:00039f44  be 0x00039fde
ram:00039f46  mov r29,r10
ram:00039f48  mov r10,r6
ram:00039f4a  mov r28,r17
ram:00039f4c  movhi 0x100,r0,r15
ram:00039f50  mov r17,r16
ram:00039f52  or r15,r16
ram:00039f54  mov r16,r7
ram:00039f56  jarl 0x00009350,lp
ram:00039f5a  mov r10,r11
ram:00039f5c  cmp r0,r11
ram:00039f5e  be 0x00039fde
ram:00039f60  mov r29,r14
ram:00039f62  mov r14,r6
ram:00039f64  mov r28,r13
ram:00039f66  movhi 0x100,r0,r11
ram:00039f6a  mov r13,r12
ram:00039f6c  or r11,r12
ram:00039f6e  mov r12,r7
ram:00039f70  jarl 0x00009350,lp
ram:00039f74  movhi 0x108,r0,r6
ram:00039f78  ld.w 0x48c0[r6],r6
ram:00039f7c  mov 0x1,r7
ram:00039f7e  jarl 0x0002e1d4,lp
ram:00039f82  mov r27,r10
ram:00039f84  zxh r10
ram:00039f86  mov r10,r17
ram:00039f88  sxh r17
ram:00039f8a  mulhi 0x32,r17,r16
ram:00039f8e  mov 0xc17a0,r14
ram:00039f94  mov r16,r15
ram:00039f96  add r14,r15
ram:00039f98  mov r15,r7
ram:00039f9a  mov 0xc1668,r6
ram:00039fa0  jarl 0x0002e230,lp
ram:00039fa4  movhi 0x108,r0,r6
ram:00039fa8  ld.w 0x48c0[r6],r6
ram:00039fac  mov 0x1,r7
ram:00039fae  jarl 0x0002e1d4,lp
ram:00039fb2  jarl 0x00008a92,lp
ram:00039fb6  zxh r10
ram:00039fb8  mov r10,r7
ram:00039fba  mov r29,r13
ram:00039fbc  mov r13,r8
ram:00039fbe  mov 0xc15f0,r6
ram:00039fc4  jarl 0x0002e230,lp
ram:00039fc8  jarl 0x00008a92,lp
ram:00039fcc  zxh r10
ram:00039fce  mov r27,r6
ram:00039fd0  mov r10,r7
ram:00039fd2  mov r29,r12
ram:00039fd4  mov r12,r8
ram:00039fd6  jarl 0x0003b192,lp
ram:00039fda  mov 0x0,r22
ram:00039fdc  br 0x00039fea
ram:00039fde  LAB_ram_00039fde: add 0x1,r29
ram:00039fe0  zxh r29
ram:00039fe2  mov r29,r11
ram:00039fe4  addi -0x14,r11,r0
ram:00039fe8  bnc 0x00039f20
ram:00039fea  LAB_ram_00039fea: mov r26,r10
ram:00039fec  cmp r0,r10
ram:00039fee  bne 0x0003a00a
ram:00039ff0  movhi 0x108,r0,r6
ram:00039ff4  ld.w 0x48c0[r6],r6
ram:00039ff8  mov 0x2,r7
ram:00039ffa  jarl 0x0002e1d4,lp
ram:00039ffe  mov r27,r7
ram:0003a000  mov 0xc1694,r6
ram:0003a006  jarl 0x0002e230,lp
ram:0003a00a  LAB_ram_0003a00a: mov r22,r17
ram:0003a00c  mov r17,r11
ram:0003a00e  zxb r11
ram:0003a010  LAB_ram_0003a010: mov r11,r10
ram:0003a012  ld.w 0x20[sp],lp
ram:0003a016  ld.w 0x0[sp],r29
ram:0003a01a  ld.w 0x4[sp],r28
ram:0003a01e  ld.w 0x8[sp],r27
ram:0003a022  ld.w 0xc[sp],r26
ram:0003a026  ld.w 0x10[sp],r25
ram:0003a02a  ld.w 0x14[sp],r24
ram:0003a02e  ld.w 0x18[sp],r23
ram:0003a032  ld.w 0x1c[sp],r22
ram:0003a036  addi 0x24,sp,sp
ram:0003a03a  jmp [lp]
*/
