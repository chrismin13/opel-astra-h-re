// CRange_calc_tank_content @ ram:00081daa  (464 bytes)

/* Sensor value to litres */

undefined4 CRange_calc_tank_content(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = FUN_ram_0007bc70(param_1 + 0x474);
  FUN_ram_0002ed1a(0xf,8);
  log_printf("CRange::CalcTankContent fuel sensor = %d",uVar1);
  if (*(byte *)(param_1 + 0x498) < uVar1) {
    if (uVar1 < *(byte *)(param_1 + 0x49f)) {
      uVar5 = 1;
      do {
        if (uVar1 < *(byte *)(uVar5 + param_1 + 0x498)) break;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 8);
      uVar2 = FUN_ram_000be9d4((*(byte *)(uVar5 + param_1 + 0x498) - uVar1) *
                               ((uint)*(byte *)(uVar5 + param_1 + 0x4a0) -
                               (uint)*(byte *)(uVar5 + param_1 + 0x49f)));
      uVar3 = FUN_ram_000be9d4((uint)*(byte *)(uVar5 + param_1 + 0x498) -
                               (uint)*(byte *)(uVar5 + param_1 + 0x497));
      iVar4 = FUN_ram_000bf890(uVar3,0);
      if (iVar4 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("DivByZero in CRange::CalcTankContent");
        uVar2 = 0x437f0000;
      }
      else {
        uVar2 = FUN_ram_000bf444(uVar2,uVar3);
        uVar3 = FUN_ram_000be9d0(*(undefined1 *)(uVar5 + param_1 + 0x4a0));
        uVar2 = FUN_ram_000bf684(uVar3,uVar2);
      }
      uVar2 = FUN_ram_000bf59e(uVar2,0x47435000);
      FUN_ram_0002ed1a(0xf,8);
      uVar3 = FUN_ram_000bebee(uVar2);
      log_printf("CRange::CalcTankContent = %d",uVar3);
      iVar4 = FUN_ram_000bf890(uVar2,0);
      if (iVar4 < 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = FUN_ram_000be9d0(*(undefined1 *)(param_1 + 0x4a7));
      uVar2 = FUN_ram_000bf59e(uVar2,0x47435000);
    }
  }
  else {
    uVar2 = FUN_ram_000be9d0(*(undefined1 *)(param_1 + 0x4a0));
    uVar2 = FUN_ram_000bf59e(uVar2,0x47435000);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00081daa  addi -0x14,sp,sp
ram:00081dae  st.w lp,0x10[sp]
ram:00081db2  st.w r26,0xc[sp]
ram:00081db6  st.w r27,0x8[sp]
ram:00081dba  st.w r28,0x4[sp]
ram:00081dbe  st.w r29,0x0[sp]
ram:00081dc2  mov r6,r28
ram:00081dc4  mov 0x0,r27
ram:00081dc6  mov 0x1,r29
ram:00081dc8  movea 0x474,r28,r6
ram:00081dcc  jarl 0x0007bc70,lp
ram:00081dd0  mov r10,r27
ram:00081dd2  mov 0xf,r6
ram:00081dd4  mov 0x8,r7
ram:00081dd6  jarl 0x0002ed1a,lp
ram:00081dda  mov r27,r17
ram:00081ddc  mov r17,r7
ram:00081dde  mov 0xd65a0,r6
ram:00081de4  jarl 0x0002ed62,lp
ram:00081de8  mov r27,r16
ram:00081dea  ld.bu 0x498[r28],r15
ram:00081dee  cmp r15,r16
ram:00081df0  bh 0x00081e12
ram:00081df2  ld.bu 0x4a0[r28],r11
ram:00081df6  mov r11,r6
ram:00081df8  jarl 0x000be9d0,lp
ram:00081dfc  mov r10,r12
ram:00081dfe  mov 0x47435000,r11
ram:00081e04  mov r11,r7
ram:00081e06  mov r12,r6
ram:00081e08  jarl 0x000bf59e,lp
ram:00081e0c  mov r10,r11
ram:00081e0e  jr 0x00081f5e
ram:00081e12  LAB_ram_00081e12: mov r27,r14
ram:00081e14  movea 0x498,r28,r12
ram:00081e18  addi 0x7,r12,r13
ram:00081e1c  ld.bu 0x0[r13],r11
ram:00081e20  cmp r11,r14
ram:00081e22  bc 0x00081e4c
ram:00081e24  movea 0x4a0,r28,r11
ram:00081e28  addi 0x7,r11,r11
ram:00081e2c  ld.bu 0x0[r11],r11
ram:00081e30  mov r11,r6
ram:00081e32  jarl 0x000be9d0,lp
ram:00081e36  mov r10,r12
ram:00081e38  mov 0x47435000,r11
ram:00081e3e  mov r11,r7
ram:00081e40  mov r12,r6
ram:00081e42  jarl 0x000bf59e,lp
ram:00081e46  mov r10,r11
ram:00081e48  jr 0x00081f5e
ram:00081e4c  LAB_ram_00081e4c: mov 0x1,r29
ram:00081e4e  LAB_ram_00081e4e: movea 0x498,r28,r17
ram:00081e52  mov r29,r10
ram:00081e54  add r17,r10
ram:00081e56  ld.bu 0x0[r10],r16
ram:00081e5a  mov r27,r15
ram:00081e5c  cmp r15,r16
ram:00081e5e  bh 0x00081e6a
ram:00081e60  add 0x1,r29
ram:00081e62  zxb r29
ram:00081e64  mov r29,r14
ram:00081e66  cmp 0x8,r14
ram:00081e68  bc 0x00081e4e
ram:00081e6a  LAB_ram_00081e6a: movea 0x498,r28,r12
ram:00081e6e  mov r29,r11
ram:00081e70  add r12,r11
ram:00081e72  ld.bu 0x0[r11],r11
ram:00081e76  mov r27,r12
ram:00081e78  sub r12,r11
ram:00081e7a  movea 0x4a0,r28,r13
ram:00081e7e  mov r29,r12
ram:00081e80  add r13,r12
ram:00081e82  ld.bu 0x0[r12],r13
ram:00081e86  movea 0x4a0,r28,r12
ram:00081e8a  addi -0x1,r12,r14
ram:00081e8e  mov r29,r12
ram:00081e90  add r14,r12
ram:00081e92  ld.bu 0x0[r12],r14
ram:00081e96  mov r13,r12
ram:00081e98  sub r14,r12
ram:00081e9a  mul r12,r11,r0
ram:00081e9e  mov r11,r6
ram:00081ea0  jarl 0x000be9d4,lp
ram:00081ea4  mov r10,r26
ram:00081ea6  movea 0x498,r28,r12
ram:00081eaa  mov r29,r11
ram:00081eac  add r12,r11
ram:00081eae  ld.bu 0x0[r11],r12
ram:00081eb2  movea 0x498,r28,r11
ram:00081eb6  addi -0x1,r11,r13
ram:00081eba  mov r29,r11
ram:00081ebc  add r13,r11
ram:00081ebe  ld.bu 0x0[r11],r13
ram:00081ec2  mov r12,r11
ram:00081ec4  sub r13,r11
ram:00081ec6  mov r11,r6
ram:00081ec8  jarl 0x000be9d4,lp
ram:00081ecc  mov r10,r27
ram:00081ece  mov 0x0,r11
ram:00081ed0  mov r11,r7
ram:00081ed2  mov r27,r6
ram:00081ed4  jarl 0x000bf890,lp
ram:00081ed8  mov r10,r11
ram:00081eda  cmp r0,r11
ram:00081edc  be 0x00081f08
ram:00081ede  mov r27,r7
ram:00081ee0  mov r26,r6
ram:00081ee2  jarl 0x000bf444,lp
ram:00081ee6  mov r10,r27
ram:00081ee8  movea 0x4a0,r28,r12
ram:00081eec  mov r29,r11
ram:00081eee  add r12,r11
ram:00081ef0  ld.bu 0x0[r11],r11
ram:00081ef4  mov r11,r6
ram:00081ef6  jarl 0x000be9d0,lp
ram:00081efa  mov r10,r11
ram:00081efc  mov r27,r7
ram:00081efe  mov r11,r6
ram:00081f00  jarl 0x000bf684,lp
ram:00081f04  mov r10,r27
ram:00081f06  br 0x00081f1e
ram:00081f08  LAB_ram_00081f08: mov 0xf,r6
ram:00081f0a  mov 0x1,r7
ram:00081f0c  jarl 0x0002ed1a,lp
ram:00081f10  mov 0xd65cc,r6
ram:00081f16  jarl 0x0002ed62,lp
ram:00081f1a  movhi 0x437f,r0,r27
ram:00081f1e  LAB_ram_00081f1e: mov 0x47435000,r11
ram:00081f24  mov r11,r7
ram:00081f26  mov r27,r6
ram:00081f28  jarl 0x000bf59e,lp
ram:00081f2c  mov r10,r27
ram:00081f2e  mov 0xf,r6
ram:00081f30  mov 0x8,r7
ram:00081f32  jarl 0x0002ed1a,lp
ram:00081f36  mov r27,r6
ram:00081f38  jarl 0x000bebee,lp
ram:00081f3c  mov r10,r7
ram:00081f3e  mov 0xd65f4,r6
ram:00081f44  jarl 0x0002ed62,lp
ram:00081f48  mov 0x0,r10
ram:00081f4a  mov r10,r7
ram:00081f4c  mov r27,r6
ram:00081f4e  jarl 0x000bf890,lp
ram:00081f52  mov r10,r11
ram:00081f54  cmp r0,r11
ram:00081f56  bge 0x00081f5c
ram:00081f58  mov 0x0,r11
ram:00081f5a  br 0x00081f5e
ram:00081f5c  LAB_ram_00081f5c: mov r27,r11
ram:00081f5e  LAB_ram_00081f5e: mov r11,r10
ram:00081f60  ld.w 0x10[sp],lp
ram:00081f64  ld.w 0x0[sp],r29
ram:00081f68  ld.w 0x4[sp],r28
ram:00081f6c  ld.w 0x8[sp],r27
ram:00081f70  ld.w 0xc[sp],r26
ram:00081f74  addi 0x14,sp,sp
ram:00081f78  jmp [lp]
*/
