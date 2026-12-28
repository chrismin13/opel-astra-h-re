// FUN_ram_00075ef2 @ ram:00075ef2  (448 bytes)

void FUN_ram_00075ef2(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined2 uStack_16;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::DpidRequest()+++\n");
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0xe) {
      FUN_ram_0007b97c(param_1 + 200,0xe,param_3);
    }
    else if (param_2 == 0x10) {
      if ((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
          (*(int *)(param_1 + 0x30) == 7)) ||
         (((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)) ||
          ((iVar1 = FUN_ram_000710b6(param_1), iVar1 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *param_3 = 0;
        param_3[1] = 0;
      }
      else {
        uStack_16 = FUN_ram_00075c24(param_1);
        FUN_ram_00076576(param_1,&uStack_16);
        *param_3 = (char)uStack_16;
        param_3[1] = (char)((ushort)uStack_16 >> 8);
      }
      iVar1 = FUN_ram_0007ba8a(param_1 + 0xf8);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xfe;
      }
      else {
        param_3[6] = param_3[6] | 1;
      }
      if (*(int *)(param_1 + 0xd0) == 1) {
        param_3[6] = param_3[6] | 2;
      }
      else {
        param_3[6] = param_3[6] & 0xfd;
      }
      iVar1 = FUN_ram_0007bb2e(param_1 + 0x100);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xbf;
      }
      else {
        param_3[6] = param_3[6] | 0x40;
      }
    }
    else {
      FUN_ram_0002ed1a(0xf,2);
      log_printf("IC: Unknown DPID id!\n");
    }
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("IC::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00075ef2  addi -0x18,sp,sp
ram:00075ef6  st.w lp,0x14[sp]
ram:00075efa  st.w r26,0x10[sp]
ram:00075efe  st.w r27,0xc[sp]
ram:00075f02  st.w r28,0x8[sp]
ram:00075f06  st.w r29,0x4[sp]
ram:00075f0a  mov r6,r28
ram:00075f0c  mov r7,r26
ram:00075f0e  mov r8,r29
ram:00075f10  mov 0xf,r6
ram:00075f12  movea 0x20,r0,r7
ram:00075f16  jarl 0x0002ed1a,lp
ram:00075f1a  mov 0xd3da8,r6
ram:00075f20  jarl 0x0002ed62,lp
ram:00075f24  mov 0x1,r27
ram:00075f26  cmp r0,r29
ram:00075f28  bne 0x00075f2e
ram:00075f2a  jr 0x00076084
ram:00075f2e  LAB_ram_00075f2e: mov r26,r10
ram:00075f30  cmp 0xe,r10
ram:00075f32  bne 0x00075f38
ram:00075f34  jr 0x00076064
ram:00075f38  LAB_ram_00075f38: movea 0x10,r0,r18
ram:00075f3c  cmp r18,r10
ram:00075f3e  be 0x00075f44
ram:00075f40  jr 0x00076072
ram:00075f44  LAB_ram_00075f44: ld.w 0x30[r28],r17
ram:00075f48  cmp 0x4,r17
ram:00075f4a  be 0x00075f7e
ram:00075f4c  ld.w 0x30[r28],r16
ram:00075f50  cmp 0x5,r16
ram:00075f52  be 0x00075f7e
ram:00075f54  ld.w 0x30[r28],r15
ram:00075f58  cmp 0x7,r15
ram:00075f5a  be 0x00075f7e
ram:00075f5c  ld.w 0x30[r28],r14
ram:00075f60  cmp r0,r14
ram:00075f62  be 0x00075f7e
ram:00075f64  ld.w 0x30[r28],r13
ram:00075f68  cmp 0x1,r13
ram:00075f6a  be 0x00075f7e
ram:00075f6c  mov r28,r6
ram:00075f6e  jarl 0x000710b6,lp
ram:00075f72  cmp r0,r10
ram:00075f74  be 0x00075f7e
ram:00075f76  ld.w 0x30[r28],r12
ram:00075f7a  cmp 0x8,r12
ram:00075f7c  bne 0x00075f8c
ram:00075f7e  LAB_ram_00075f7e: st.b r0,0x0[r29]
ram:00075f82  addi 0x1,r29,r11
ram:00075f86  st.b r0,0x0[r11]
ram:00075f8a  br 0x00075fc8
ram:00075f8c  LAB_ram_00075f8c: mov r28,r6
ram:00075f8e  jarl 0x00075c24,lp
ram:00075f92  st.h r10,0x2[sp]
ram:00075f96  mov r28,r6
ram:00075f98  movea 0x2,sp,r7
ram:00075f9c  jarl 0x00076576,lp
ram:00075fa0  ld.hu 0x2[sp],r10
ram:00075fa4  andi 0xff,r10,r17
ram:00075fa8  mov r17,r16
ram:00075faa  zxb r16
ram:00075fac  st.b r16,0x0[r29]
ram:00075fb0  addi 0x1,r29,r15
ram:00075fb4  ld.hu 0x2[sp],r14
ram:00075fb8  mov r14,r13
ram:00075fba  sar 0x8,r13
ram:00075fbc  andi 0xff,r13,r12
ram:00075fc0  mov r12,r11
ram:00075fc2  zxb r11
ram:00075fc4  st.b r11,0x0[r15]
ram:00075fc8  LAB_ram_00075fc8: mov 0x1,r27
ram:00075fca  movea 0xf8,r28,r6
ram:00075fce  jarl 0x0007ba8a,lp
ram:00075fd2  cmp r0,r10
ram:00075fd4  be 0x00075fea
ram:00075fd6  mov r27,r10
ram:00075fd8  mov r10,r17
ram:00075fda  addi 0x6,r29,r16
ram:00075fde  ld.bu 0x0[r16],r15
ram:00075fe2  or r17,r15
ram:00075fe4  st.b r15,0x0[r16]
ram:00075fe8  br 0x00075ffc
ram:00075fea  LAB_ram_00075fea: mov r27,r14
ram:00075fec  not r14,r13
ram:00075fee  addi 0x6,r29,r12
ram:00075ff2  ld.bu 0x0[r12],r11
ram:00075ff6  and r13,r11
ram:00075ff8  st.b r11,0x0[r12]
ram:00075ffc  LAB_ram_00075ffc: mov 0x2,r27
ram:00075ffe  ld.w 0xd0[r28],r10
ram:00076002  cmp 0x1,r10
ram:00076004  bne 0x0007601a
ram:00076006  mov r27,r17
ram:00076008  mov r17,r16
ram:0007600a  addi 0x6,r29,r15
ram:0007600e  ld.bu 0x0[r15],r14
ram:00076012  or r16,r14
ram:00076014  st.b r14,0x0[r15]
ram:00076018  br 0x0007602c
ram:0007601a  LAB_ram_0007601a: mov r27,r13
ram:0007601c  not r13,r12
ram:0007601e  addi 0x6,r29,r11
ram:00076022  ld.bu 0x0[r11],r10
ram:00076026  and r12,r10
ram:00076028  st.b r10,0x0[r11]
ram:0007602c  LAB_ram_0007602c: movea 0x40,r0,r27
ram:00076030  movea 0x100,r28,r6
ram:00076034  jarl 0x0007bb2e,lp
ram:00076038  cmp r0,r10
ram:0007603a  be 0x00076050
ram:0007603c  mov r27,r17
ram:0007603e  mov r17,r16
ram:00076040  addi 0x6,r29,r15
ram:00076044  ld.bu 0x0[r15],r14
ram:00076048  or r16,r14
ram:0007604a  st.b r14,0x0[r15]
ram:0007604e  br 0x00076084
ram:00076050  LAB_ram_00076050: mov r27,r13
ram:00076052  not r13,r12
ram:00076054  addi 0x6,r29,r11
ram:00076058  ld.bu 0x0[r11],r10
ram:0007605c  and r12,r10
ram:0007605e  st.b r10,0x0[r11]
ram:00076062  br 0x00076084
ram:00076064  LAB_ram_00076064: movea 0xc8,r28,r6
ram:00076068  mov r26,r7
ram:0007606a  mov r29,r8
ram:0007606c  jarl 0x0007b97c,lp
ram:00076070  br 0x00076084
ram:00076072  LAB_ram_00076072: mov 0xf,r6
ram:00076074  mov 0x2,r7
ram:00076076  jarl 0x0002ed1a,lp
ram:0007607a  mov 0xd3dc0,r6
ram:00076080  jarl 0x0002ed62,lp
ram:00076084  LAB_ram_00076084: mov 0xf,r6
ram:00076086  movea 0x20,r0,r7
ram:0007608a  jarl 0x0002ed1a,lp
ram:0007608e  mov 0xd3dd8,r6
ram:00076094  jarl 0x0002ed62,lp
ram:00076098  ld.w 0x14[sp],lp
ram:0007609c  ld.w 0x4[sp],r29
ram:000760a0  ld.w 0x8[sp],r28
ram:000760a4  ld.w 0xc[sp],r27
ram:000760a8  ld.w 0x10[sp],r26
ram:000760ac  addi 0x18,sp,sp
ram:000760b0  jmp [lp]
*/
