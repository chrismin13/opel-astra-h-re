// FUN_ram_00076ee4 @ ram:00076ee4  (622 bytes)

int FUN_ram_00076ee4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_11;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()+++\n");
  uVar1 = DAT_ram_01044de0;
  iVar2 = FUN_ram_0007bb6c(param_1 + 0x90);
  FUN_ram_0002ed1a(0xf,8);
  log_printf("OAT calc fcn val: in %i\n",(int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x1d)) >> 3);
  if (*(char *)(param_1 + 0x7c) == '\0') {
    if (*(short *)(param_1 + 0x70) < iVar2) {
      uVar4 = FUN_ram_0007b906(param_1 + 0x88);
      if (*(char *)(param_1 + 0x75) == '\x01') {
        if ((uVar4 < 10000) || ((uVar4 < 0x32c9 && (DAT_ram_010023b0 == 0)))) {
          DAT_ram_010023b0 = 0;
          eeprom_read(DAT_ram_000d49b3,&bStack_11,1);
          DAT_ram_010347a0 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        else if ((13000 < uVar4) || ((9999 < uVar4 && (DAT_ram_010023b0 == 1)))) {
          DAT_ram_010023b0 = 1;
          if (uVar1 < DAT_ram_010347a0) {
            *(undefined4 *)(param_1 + 0x6c) = 4;
          }
          else if (uVar4 < 60000) {
            *(undefined4 *)(param_1 + 0x6c) = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x6c) = 2;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 2;
      }
    }
    else {
      if (*(char *)(param_1 + 0x7d) == '\0') {
        *(undefined4 *)(param_1 + 0x6c) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x6c) = 5;
      }
      eeprom_read(DAT_ram_000d49b3,&bStack_11,1);
      DAT_ram_010347a0 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    }
    iVar2 = FUN_ram_000779f8(param_1,iVar2);
    *(short *)(param_1 + 0x70) = (short)iVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 0;
    *(short *)(param_1 + 0x70) = (short)iVar2;
    uVar3 = FUN_ram_000be9d4(iVar2 << 6);
    *(undefined4 *)(param_1 + 0x78) = uVar3;
    eeprom_read(DAT_ram_000d49b3,&bStack_11,1);
    DAT_ram_010347a0 = ((uint)bStack_11 * 1000000 + 999) / 1000 + uVar1;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("OAT::CalculateFunctionValue()---\n");
  return (int)(short)iVar2;
}


/* ---- disassembly ----
ram:00076ee4  addi -0x14,sp,sp
ram:00076ee8  st.w lp,0x10[sp]
ram:00076eec  st.w r27,0xc[sp]
ram:00076ef0  st.w r28,0x8[sp]
ram:00076ef4  st.w r29,0x4[sp]
ram:00076ef8  mov r6,r29
ram:00076efa  mov 0xf,r6
ram:00076efc  movea 0x20,r0,r7
ram:00076f00  jarl 0x0002ed1a,lp
ram:00076f04  mov 0xd43b4,r6
ram:00076f0a  jarl 0x0002ed62,lp
ram:00076f0e  movhi 0x104,r0,r27
ram:00076f12  ld.w 0x4de0[r27],r27
ram:00076f16  movea 0x90,r29,r6
ram:00076f1a  jarl 0x0007bb6c,lp
ram:00076f1e  mov r10,r28
ram:00076f20  mov 0xf,r6
ram:00076f22  mov 0x8,r7
ram:00076f24  jarl 0x0002ed1a,lp
ram:00076f28  mov r28,r10
ram:00076f2a  mov r10,r17
ram:00076f2c  sar 0x1f,r17
ram:00076f2e  mov r17,r16
ram:00076f30  shr 0x1d,r16
ram:00076f32  mov r10,r15
ram:00076f34  add r16,r15
ram:00076f36  mov r15,r14
ram:00076f38  sar 0x3,r14
ram:00076f3a  mov r14,r7
ram:00076f3c  mov 0xd43fc,r6
ram:00076f42  jarl 0x0002ed62,lp
ram:00076f46  ld.bu 0x7c[r29],r13
ram:00076f4a  cmp r0,r13
ram:00076f4c  be 0x00076fbe
ram:00076f4e  st.b r0,0x7c[r29]
ram:00076f52  st.h r28,0x70[r29]
ram:00076f56  mov r28,r11
ram:00076f58  shl 0x6,r11
ram:00076f5a  mov r11,r6
ram:00076f5c  jarl 0x000be9d4,lp
ram:00076f60  st.w r10,0x78[r29]
ram:00076f64  movhi 0xd,r0,r12
ram:00076f68  ld.bu 0x49b3[r12],r12
ram:00076f6c  mov r12,r11
ram:00076f6e  mov r11,r6
ram:00076f70  movea 0x3,sp,r7
ram:00076f74  mov 0x1,r8
ram:00076f76  jarl 0x0006aa30,lp
ram:00076f7a  ld.bu 0x3[sp],r17
ram:00076f7e  mulhi 0x3e8,r17,r10
ram:00076f82  movea 0x3e8,r0,r14
ram:00076f86  mov r14,r15
ram:00076f88  mul r10,r15,r0
ram:00076f8c  mov r15,r16
ram:00076f8e  addi 0x3e7,r16,r13
ram:00076f92  movea 0x3e8,r0,r11
ram:00076f96  mov r13,r10
ram:00076f98  divh r11,r10
ram:00076f9a  mov r10,r12
ram:00076f9c  movhi 0x103,r0,r1
ram:00076fa0  st.w r12,0x47a0[r1]
ram:00076fa4  movhi 0x103,r0,r19
ram:00076fa8  ld.w 0x47a0[r19],r19
ram:00076fac  add r27,r19
ram:00076fae  movhi 0x103,r0,r1
ram:00076fb2  st.w r19,0x47a0[r1]
ram:00076fb6  st.w r0,0x6c[r29]
ram:00076fba  jr 0x00077120
ram:00076fbe  LAB_ram_00076fbe: mov r28,r17
ram:00076fc0  ld.h 0x70[r29],r16
ram:00076fc4  cmp r16,r17
ram:00076fc6  ble 0x000770a8
ram:00076fc8  movea 0x88,r29,r6
ram:00076fcc  jarl 0x0007b906,lp
ram:00076fd0  ld.bu 0x75[r29],r15
ram:00076fd4  cmp 0x1,r15
ram:00076fd6  bne 0x000770a0
ram:00076fd8  addi -0x2710,r10,r0
ram:00076fdc  bnc 0x00076ff0
ram:00076fde  addi -0x32c9,r10,r0
ram:00076fe2  bc 0x00077052
ram:00076fe4  movhi 0x100,r0,r19
ram:00076fe8  ld.w 0x23b0[r19],r19
ram:00076fec  cmp r0,r19
ram:00076fee  bne 0x00077052
ram:00076ff0  LAB_ram_00076ff0: mov 0x0,r19
ram:00076ff2  movhi 0x100,r0,r1
ram:00076ff6  st.w r19,0x23b0[r1]
ram:00076ffa  movhi 0xd,r0,r14
ram:00076ffe  ld.bu 0x49b3[r14],r14
ram:00077002  mov r14,r13
ram:00077004  mov r13,r6
ram:00077006  movea 0x3,sp,r7
ram:0007700a  mov 0x1,r8
ram:0007700c  jarl 0x0006aa30,lp
ram:00077010  ld.bu 0x3[sp],r11
ram:00077014  mulhi 0x3e8,r11,r12
ram:00077018  movea 0x3e8,r0,r16
ram:0007701c  mov r16,r17
ram:0007701e  mul r12,r17,r0
ram:00077022  mov r17,r10
ram:00077024  addi 0x3e7,r10,r15
ram:00077028  movea 0x3e8,r0,r13
ram:0007702c  mov r15,r12
ram:0007702e  divh r13,r12
ram:00077030  mov r12,r14
ram:00077032  movhi 0x103,r0,r1
ram:00077036  st.w r14,0x47a0[r1]
ram:0007703a  movhi 0x103,r0,r19
ram:0007703e  ld.w 0x47a0[r19],r19
ram:00077042  add r27,r19
ram:00077044  movhi 0x103,r0,r1
ram:00077048  st.w r19,0x47a0[r1]
ram:0007704c  st.w r0,0x6c[r29]
ram:00077050  br 0x00077110
ram:00077052  LAB_ram_00077052: addi -0x32c9,r10,r0
ram:00077056  bc 0x0007706a
ram:00077058  addi -0x2710,r10,r0
ram:0007705c  bnc 0x00077110
ram:0007705e  movhi 0x100,r0,r19
ram:00077062  ld.w 0x23b0[r19],r19
ram:00077066  cmp 0x1,r19
ram:00077068  bne 0x00077110
ram:0007706a  LAB_ram_0007706a: mov 0x1,r19
ram:0007706c  movhi 0x100,r0,r1
ram:00077070  st.w r19,0x23b0[r1]
ram:00077074  movhi 0x103,r0,r18
ram:00077078  ld.w 0x47a0[r18],r18
ram:0007707c  cmp r18,r27
ram:0007707e  bc 0x00077098
ram:00077080  ori 0xea60,r0,r11
ram:00077084  cmp r11,r10
ram:00077086  bnc 0x00077090
ram:00077088  mov 0x1,r10
ram:0007708a  st.w r10,0x6c[r29]
ram:0007708e  br 0x00077110
ram:00077090  LAB_ram_00077090: mov 0x2,r17
ram:00077092  st.w r17,0x6c[r29]
ram:00077096  br 0x00077110
ram:00077098  LAB_ram_00077098: mov 0x4,r16
ram:0007709a  st.w r16,0x6c[r29]
ram:0007709e  br 0x00077110
ram:000770a0  LAB_ram_000770a0: mov 0x2,r15
ram:000770a2  st.w r15,0x6c[r29]
ram:000770a6  br 0x00077110
ram:000770a8  LAB_ram_000770a8: ld.bu 0x7d[r29],r14
ram:000770ac  cmp r0,r14
ram:000770ae  be 0x000770b8
ram:000770b0  mov 0x5,r13
ram:000770b2  st.w r13,0x6c[r29]
ram:000770b6  br 0x000770be
ram:000770b8  LAB_ram_000770b8: mov 0x3,r12
ram:000770ba  st.w r12,0x6c[r29]
ram:000770be  LAB_ram_000770be: movhi 0xd,r0,r11
ram:000770c2  ld.bu 0x49b3[r11],r11
ram:000770c6  mov r11,r10
ram:000770c8  mov r10,r6
ram:000770ca  movea 0x3,sp,r7
ram:000770ce  mov 0x1,r8
ram:000770d0  jarl 0x0006aa30,lp
ram:000770d4  ld.bu 0x3[sp],r16
ram:000770d8  mulhi 0x3e8,r16,r17
ram:000770dc  movea 0x3e8,r0,r13
ram:000770e0  mov r13,r14
ram:000770e2  mul r17,r14,r0
ram:000770e6  mov r14,r15
ram:000770e8  addi 0x3e7,r15,r12
ram:000770ec  movea 0x3e8,r0,r10
ram:000770f0  mov r12,r17
ram:000770f2  divh r10,r17
ram:000770f4  mov r17,r11
ram:000770f6  movhi 0x103,r0,r1
ram:000770fa  st.w r11,0x47a0[r1]
ram:000770fe  movhi 0x103,r0,r19
ram:00077102  ld.w 0x47a0[r19],r19
ram:00077106  add r27,r19
ram:00077108  movhi 0x103,r0,r1
ram:0007710c  st.w r19,0x47a0[r1]
ram:00077110  LAB_ram_00077110: mov r29,r6
ram:00077112  mov r28,r16
ram:00077114  mov r16,r7
ram:00077116  jarl 0x000779f8,lp
ram:0007711a  mov r10,r28
ram:0007711c  st.h r28,0x70[r29]
ram:00077120  LAB_ram_00077120: mov 0xf,r6
ram:00077122  movea 0x20,r0,r7
ram:00077126  jarl 0x0002ed1a,lp
ram:0007712a  mov 0xd43d8,r6
ram:00077130  jarl 0x0002ed62,lp
ram:00077134  mov r28,r15
ram:00077136  mov r15,r11
ram:00077138  sxh r11
ram:0007713a  mov r11,r10
ram:0007713c  ld.w 0x10[sp],lp
ram:00077140  ld.w 0x4[sp],r29
ram:00077144  ld.w 0x8[sp],r28
ram:00077148  ld.w 0xc[sp],r27
ram:0007714c  addi 0x14,sp,sp
ram:00077150  jmp [lp]
*/
