// CRange_calc_tank_content @ ram:0008224c  (464 bytes)

/* Sensor value to litres */

undefined4 CRange_calc_tank_content(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = FUN_ram_0007c112(param_1 + 0x474);
  FUN_ram_0002ea78(0xf,8);
  log_printf("CRange::CalcTankContent fuel sensor = %d",uVar1);
  if (*(byte *)(param_1 + 0x498) < uVar1) {
    if (uVar1 < *(byte *)(param_1 + 0x49f)) {
      uVar5 = 1;
      do {
        if (uVar1 < *(byte *)(uVar5 + param_1 + 0x498)) break;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 8);
      uVar2 = FUN_ram_000bf894((*(byte *)(uVar5 + param_1 + 0x498) - uVar1) *
                               ((uint)*(byte *)(uVar5 + param_1 + 0x4a0) -
                               (uint)*(byte *)(uVar5 + param_1 + 0x49f)));
      uVar3 = FUN_ram_000bf894((uint)*(byte *)(uVar5 + param_1 + 0x498) -
                               (uint)*(byte *)(uVar5 + param_1 + 0x497));
      iVar4 = FUN_ram_000c0750(uVar3,0);
      if (iVar4 == 0) {
        FUN_ram_0002ea78(0xf,1);
        log_printf("DivByZero in CRange::CalcTankContent");
        uVar2 = 0x437f0000;
      }
      else {
        uVar2 = FUN_ram_000c0304(uVar2,uVar3);
        uVar3 = FUN_ram_000bf890(*(undefined1 *)(uVar5 + param_1 + 0x4a0));
        uVar2 = FUN_ram_000c0544(uVar3,uVar2);
      }
      uVar2 = FUN_ram_000c045e(uVar2,0x47435000);
      FUN_ram_0002ea78(0xf,8);
      uVar3 = FUN_ram_000bfaae(uVar2);
      log_printf("CRange::CalcTankContent = %d",uVar3);
      iVar4 = FUN_ram_000c0750(uVar2,0);
      if (iVar4 < 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = FUN_ram_000bf890(*(undefined1 *)(param_1 + 0x4a7));
      uVar2 = FUN_ram_000c045e(uVar2,0x47435000);
    }
  }
  else {
    uVar2 = FUN_ram_000bf890(*(undefined1 *)(param_1 + 0x4a0));
    uVar2 = FUN_ram_000c045e(uVar2,0x47435000);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008224c  addi -0x14,sp,sp
ram:00082250  st.w lp,0x10[sp]
ram:00082254  st.w r26,0xc[sp]
ram:00082258  st.w r27,0x8[sp]
ram:0008225c  st.w r28,0x4[sp]
ram:00082260  st.w r29,0x0[sp]
ram:00082264  mov r6,r28
ram:00082266  mov 0x0,r27
ram:00082268  mov 0x1,r29
ram:0008226a  movea 0x474,r28,r6
ram:0008226e  jarl 0x0007c112,lp
ram:00082272  mov r10,r27
ram:00082274  mov 0xf,r6
ram:00082276  mov 0x8,r7
ram:00082278  jarl 0x0002ea78,lp
ram:0008227c  mov r27,r17
ram:0008227e  mov r17,r7
ram:00082280  mov 0xd76dc,r6
ram:00082286  jarl 0x0002eac0,lp
ram:0008228a  mov r27,r16
ram:0008228c  ld.bu 0x498[r28],r15
ram:00082290  cmp r15,r16
ram:00082292  bh 0x000822b4
ram:00082294  ld.bu 0x4a0[r28],r11
ram:00082298  mov r11,r6
ram:0008229a  jarl 0x000bf890,lp
ram:0008229e  mov r10,r12
ram:000822a0  mov 0x47435000,r11
ram:000822a6  mov r11,r7
ram:000822a8  mov r12,r6
ram:000822aa  jarl 0x000c045e,lp
ram:000822ae  mov r10,r11
ram:000822b0  jr 0x00082400
ram:000822b4  LAB_ram_000822b4: mov r27,r14
ram:000822b6  movea 0x498,r28,r12
ram:000822ba  addi 0x7,r12,r13
ram:000822be  ld.bu 0x0[r13],r11
ram:000822c2  cmp r11,r14
ram:000822c4  bc 0x000822ee
ram:000822c6  movea 0x4a0,r28,r11
ram:000822ca  addi 0x7,r11,r11
ram:000822ce  ld.bu 0x0[r11],r11
ram:000822d2  mov r11,r6
ram:000822d4  jarl 0x000bf890,lp
ram:000822d8  mov r10,r12
ram:000822da  mov 0x47435000,r11
ram:000822e0  mov r11,r7
ram:000822e2  mov r12,r6
ram:000822e4  jarl 0x000c045e,lp
ram:000822e8  mov r10,r11
ram:000822ea  jr 0x00082400
ram:000822ee  LAB_ram_000822ee: mov 0x1,r29
ram:000822f0  LAB_ram_000822f0: movea 0x498,r28,r17
ram:000822f4  mov r29,r10
ram:000822f6  add r17,r10
ram:000822f8  ld.bu 0x0[r10],r16
ram:000822fc  mov r27,r15
ram:000822fe  cmp r15,r16
ram:00082300  bh 0x0008230c
ram:00082302  add 0x1,r29
ram:00082304  zxb r29
ram:00082306  mov r29,r14
ram:00082308  cmp 0x8,r14
ram:0008230a  bc 0x000822f0
ram:0008230c  LAB_ram_0008230c: movea 0x498,r28,r12
ram:00082310  mov r29,r11
ram:00082312  add r12,r11
ram:00082314  ld.bu 0x0[r11],r11
ram:00082318  mov r27,r12
ram:0008231a  sub r12,r11
ram:0008231c  movea 0x4a0,r28,r13
ram:00082320  mov r29,r12
ram:00082322  add r13,r12
ram:00082324  ld.bu 0x0[r12],r13
ram:00082328  movea 0x4a0,r28,r12
ram:0008232c  addi -0x1,r12,r14
ram:00082330  mov r29,r12
ram:00082332  add r14,r12
ram:00082334  ld.bu 0x0[r12],r14
ram:00082338  mov r13,r12
ram:0008233a  sub r14,r12
ram:0008233c  mul r12,r11,r0
ram:00082340  mov r11,r6
ram:00082342  jarl 0x000bf894,lp
ram:00082346  mov r10,r26
ram:00082348  movea 0x498,r28,r12
ram:0008234c  mov r29,r11
ram:0008234e  add r12,r11
ram:00082350  ld.bu 0x0[r11],r12
ram:00082354  movea 0x498,r28,r11
ram:00082358  addi -0x1,r11,r13
ram:0008235c  mov r29,r11
ram:0008235e  add r13,r11
ram:00082360  ld.bu 0x0[r11],r13
ram:00082364  mov r12,r11
ram:00082366  sub r13,r11
ram:00082368  mov r11,r6
ram:0008236a  jarl 0x000bf894,lp
ram:0008236e  mov r10,r27
ram:00082370  mov 0x0,r11
ram:00082372  mov r11,r7
ram:00082374  mov r27,r6
ram:00082376  jarl 0x000c0750,lp
ram:0008237a  mov r10,r11
ram:0008237c  cmp r0,r11
ram:0008237e  be 0x000823aa
ram:00082380  mov r27,r7
ram:00082382  mov r26,r6
ram:00082384  jarl 0x000c0304,lp
ram:00082388  mov r10,r27
ram:0008238a  movea 0x4a0,r28,r12
ram:0008238e  mov r29,r11
ram:00082390  add r12,r11
ram:00082392  ld.bu 0x0[r11],r11
ram:00082396  mov r11,r6
ram:00082398  jarl 0x000bf890,lp
ram:0008239c  mov r10,r11
ram:0008239e  mov r27,r7
ram:000823a0  mov r11,r6
ram:000823a2  jarl 0x000c0544,lp
ram:000823a6  mov r10,r27
ram:000823a8  br 0x000823c0
ram:000823aa  LAB_ram_000823aa: mov 0xf,r6
ram:000823ac  mov 0x1,r7
ram:000823ae  jarl 0x0002ea78,lp
ram:000823b2  mov 0xd7708,r6
ram:000823b8  jarl 0x0002eac0,lp
ram:000823bc  movhi 0x437f,r0,r27
ram:000823c0  LAB_ram_000823c0: mov 0x47435000,r11
ram:000823c6  mov r11,r7
ram:000823c8  mov r27,r6
ram:000823ca  jarl 0x000c045e,lp
ram:000823ce  mov r10,r27
ram:000823d0  mov 0xf,r6
ram:000823d2  mov 0x8,r7
ram:000823d4  jarl 0x0002ea78,lp
ram:000823d8  mov r27,r6
ram:000823da  jarl 0x000bfaae,lp
ram:000823de  mov r10,r7
ram:000823e0  mov 0xd7730,r6
ram:000823e6  jarl 0x0002eac0,lp
ram:000823ea  mov 0x0,r10
ram:000823ec  mov r10,r7
ram:000823ee  mov r27,r6
ram:000823f0  jarl 0x000c0750,lp
ram:000823f4  mov r10,r11
ram:000823f6  cmp r0,r11
ram:000823f8  bge 0x000823fe
ram:000823fa  mov 0x0,r11
ram:000823fc  br 0x00082400
ram:000823fe  LAB_ram_000823fe: mov r27,r11
ram:00082400  LAB_ram_00082400: mov r11,r10
ram:00082402  ld.w 0x10[sp],lp
ram:00082406  ld.w 0x0[sp],r29
ram:0008240a  ld.w 0x4[sp],r28
ram:0008240e  ld.w 0x8[sp],r27
ram:00082412  ld.w 0xc[sp],r26
ram:00082416  addi 0x14,sp,sp
ram:0008241a  jmp [lp]
*/
