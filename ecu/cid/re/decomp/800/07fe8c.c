// CRange_GetTestValue @ ram:0007fe8c  (602 bytes)

/* Values for DPID 11/12 and the test page: 0 tank now, 1 TC-Time, 2 TC-Dist, 3 consumption now, 4
   RC-Time, 5 RC-Dist, 6 RFC, 7 cold start distance */

void CRange_GetTestValue(int param_1,undefined1 *param_2,uint *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 4) {
    if (param_4 == 0) {
      uVar1 = CRange_calc_tank_content(param_1);
      uVar3 = float_to_uint(uVar1);
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 == 1) {
      uVar3 = float_to_uint(*(undefined4 *)(param_1 + 0x480));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 < 3) {
      uVar3 = float_to_uint(*(undefined4 *)(param_1 + 0x47c));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else {
      uVar1 = FuBC_get();
      uVar1 = FuBC_GetInstConsumption(uVar1);
      uVar1 = IC_GetDistAvgConsumption(uVar1);
      uVar1 = CRange_LimitConsumption(param_1,uVar1);
      uVar2 = float_mul(uVar1,0x42c80000);
      uVar3 = float_to_uint(uVar2);
      *param_2 = (char)(uVar3 % 0xff);
      uVar1 = float_mul(uVar1,0x447a0000);
      uVar3 = float_to_uint(uVar1);
      *param_3 = uVar3 % 10;
    }
  }
  else if (param_4 < 5) {
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x518),0x42c80000);
    uVar3 = float_to_uint(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x518),0x447a0000);
    uVar3 = float_to_uint(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 == 5) {
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x42c80000);
    uVar3 = float_to_uint(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x447a0000);
    uVar3 = float_to_uint(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 < 7) {
    *param_2 = *(char *)(param_1 + 0x4b0) != '\0';
  }
  else if (param_4 == 7) {
    *param_2 = *(char *)(param_1 + 0x540) != '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0007fe8c  addi -0x14,sp,sp
ram:0007fe90  st.w lp,0x10[sp]
ram:0007fe94  st.w r26,0xc[sp]
ram:0007fe98  st.w r27,0x8[sp]
ram:0007fe9c  st.w r28,0x4[sp]
ram:0007fea0  st.w r29,0x0[sp]
ram:0007fea4  mov r6,r29
ram:0007fea6  mov r7,r28
ram:0007fea8  mov r8,r27
ram:0007feaa  zxb r9
ram:0007feac  mov r9,r10
ram:0007feae  cmp 0x4,r10
ram:0007feb0  bnc 0x0007febe
ram:0007feb2  cmp 0x1,r10
ram:0007feb4  bc 0x0007fede
ram:0007feb6  be 0x0007ff1e
ram:0007feb8  cmp 0x3,r10
ram:0007feba  bc 0x0007ff5c
ram:0007febc  br 0x0007ff9a
ram:0007febe  LAB_ram_0007febe: cmp 0x5,r10
ram:0007fec0  bnc 0x0007fec6
ram:0007fec2  jr 0x00080002
ram:0007fec6  LAB_ram_0007fec6: bne 0x0007fecc
ram:0007fec8  jr 0x00080054
ram:0007fecc  LAB_ram_0007fecc: cmp 0x7,r10
ram:0007fece  bnc 0x0007fed4
ram:0007fed0  jr 0x000800a6
ram:0007fed4  LAB_ram_0007fed4: bne 0x0007feda
ram:0007fed6  jr 0x000800ba
ram:0007feda  LAB_ram_0007feda: jr 0x000800cc
ram:0007fede  LAB_ram_0007fede: mov r29,r6
ram:0007fee0  jarl 0x000804b6,lp
ram:0007fee4  mov r10,r6
ram:0007fee6  jarl 0x000b943e,lp
ram:0007feea  mov r10,r11
ram:0007feec  mov r11,r17
ram:0007feee  mov 0x186a0,r16
ram:0007fef4  divu r16,r17,r0
ram:0007fef8  mov r17,r15
ram:0007fefa  zxb r15
ram:0007fefc  st.b r15,0x0[r28]
ram:0007ff00  mov r11,r13
ram:0007ff02  mov 0x186a0,r12
ram:0007ff08  divu r12,r13,r14
ram:0007ff0c  mov r14,r11
ram:0007ff0e  movea 0x2710,r0,r10
ram:0007ff12  divu r10,r11,r0
ram:0007ff16  st.w r11,0x0[r27]
ram:0007ff1a  jr 0x000800cc
ram:0007ff1e  LAB_ram_0007ff1e: ld.w 0x480[r29],r10
ram:0007ff22  mov r10,r6
ram:0007ff24  jarl 0x000b943e,lp
ram:0007ff28  mov r10,r11
ram:0007ff2a  mov r11,r17
ram:0007ff2c  mov 0x186a0,r16
ram:0007ff32  divu r16,r17,r0
ram:0007ff36  mov r17,r15
ram:0007ff38  zxb r15
ram:0007ff3a  st.b r15,0x0[r28]
ram:0007ff3e  mov r11,r13
ram:0007ff40  mov 0x186a0,r12
ram:0007ff46  divu r12,r13,r14
ram:0007ff4a  mov r14,r11
ram:0007ff4c  movea 0x2710,r0,r10
ram:0007ff50  divu r10,r11,r0
ram:0007ff54  st.w r11,0x0[r27]
ram:0007ff58  jr 0x000800cc
ram:0007ff5c  LAB_ram_0007ff5c: ld.w 0x47c[r29],r10
ram:0007ff60  mov r10,r6
ram:0007ff62  jarl 0x000b943e,lp
ram:0007ff66  mov r10,r11
ram:0007ff68  mov r11,r17
ram:0007ff6a  mov 0x186a0,r16
ram:0007ff70  divu r16,r17,r0
ram:0007ff74  mov r17,r15
ram:0007ff76  zxb r15
ram:0007ff78  st.b r15,0x0[r28]
ram:0007ff7c  mov r11,r13
ram:0007ff7e  mov 0x186a0,r12
ram:0007ff84  divu r12,r13,r14
ram:0007ff88  mov r14,r11
ram:0007ff8a  movea 0x2710,r0,r10
ram:0007ff8e  divu r10,r11,r0
ram:0007ff92  st.w r11,0x0[r27]
ram:0007ff96  jr 0x000800cc
ram:0007ff9a  LAB_ram_0007ff9a: jarl 0x00071a1c,lp
ram:0007ff9e  mov r10,r6
ram:0007ffa0  jarl 0x00072fc0,lp
ram:0007ffa4  mov r10,r6
ram:0007ffa6  jarl 0x00074554,lp
ram:0007ffaa  mov r10,r26
ram:0007ffac  mov r29,r6
ram:0007ffae  mov r26,r7
ram:0007ffb0  jarl 0x0007f9a2,lp
ram:0007ffb4  mov r10,r11
ram:0007ffb6  mov r11,r26
ram:0007ffb8  movhi 0x42c8,r0,r11
ram:0007ffbc  mov r11,r7
ram:0007ffbe  mov r26,r6
ram:0007ffc0  jarl 0x000b9dee,lp
ram:0007ffc4  mov r10,r11
ram:0007ffc6  mov r11,r6
ram:0007ffc8  jarl 0x000b943e,lp
ram:0007ffcc  mov r10,r11
ram:0007ffce  mov r11,r16
ram:0007ffd0  movea 0xff,r0,r15
ram:0007ffd4  divu r15,r16,r17
ram:0007ffd8  mov r17,r14
ram:0007ffda  zxb r14
ram:0007ffdc  st.b r14,0x0[r28]
ram:0007ffe0  movhi 0x447a,r0,r11
ram:0007ffe4  mov r11,r7
ram:0007ffe6  mov r26,r6
ram:0007ffe8  jarl 0x000b9dee,lp
ram:0007ffec  mov r10,r6
ram:0007ffee  jarl 0x000b943e,lp
ram:0007fff2  mov r10,r11
ram:0007fff4  mov r11,r12
ram:0007fff6  mov 0xa,r11
ram:0007fff8  divu r11,r12,r13
ram:0007fffc  st.w r13,0x0[r27]
ram:00080000  br 0x000800cc
ram:00080002  LAB_ram_00080002: ld.w 0x518[r29],r11
ram:00080006  movhi 0x42c8,r0,r12
ram:0008000a  mov r12,r7
ram:0008000c  mov r11,r6
ram:0008000e  jarl 0x000b9dee,lp
ram:00080012  mov r10,r11
ram:00080014  mov r11,r6
ram:00080016  jarl 0x000b943e,lp
ram:0008001a  mov r10,r11
ram:0008001c  mov r11,r17
ram:0008001e  movea 0xff,r0,r16
ram:00080022  divu r16,r17,r10
ram:00080026  mov r10,r15
ram:00080028  zxb r15
ram:0008002a  st.b r15,0x0[r28]
ram:0008002e  ld.w 0x518[r29],r11
ram:00080032  movhi 0x447a,r0,r12
ram:00080036  mov r12,r7
ram:00080038  mov r11,r6
ram:0008003a  jarl 0x000b9dee,lp
ram:0008003e  mov r10,r6
ram:00080040  jarl 0x000b943e,lp
ram:00080044  mov r10,r11
ram:00080046  mov r11,r13
ram:00080048  mov 0xa,r12
ram:0008004a  divu r12,r13,r14
ram:0008004e  st.w r14,0x0[r27]
ram:00080052  br 0x000800cc
ram:00080054  LAB_ram_00080054: ld.w 0x514[r29],r11
ram:00080058  movhi 0x42c8,r0,r12
ram:0008005c  mov r12,r7
ram:0008005e  mov r11,r6
ram:00080060  jarl 0x000b9dee,lp
ram:00080064  mov r10,r11
ram:00080066  mov r11,r6
ram:00080068  jarl 0x000b943e,lp
ram:0008006c  mov r10,r11
ram:0008006e  mov r11,r10
ram:00080070  movea 0xff,r0,r17
ram:00080074  divu r17,r10,r11
ram:00080078  mov r11,r16
ram:0008007a  zxb r16
ram:0008007c  st.b r16,0x0[r28]
ram:00080080  ld.w 0x514[r29],r11
ram:00080084  movhi 0x447a,r0,r12
ram:00080088  mov r12,r7
ram:0008008a  mov r11,r6
ram:0008008c  jarl 0x000b9dee,lp
ram:00080090  mov r10,r6
ram:00080092  jarl 0x000b943e,lp
ram:00080096  mov r10,r11
ram:00080098  mov r11,r14
ram:0008009a  mov 0xa,r13
ram:0008009c  divu r13,r14,r15
ram:000800a0  st.w r15,0x0[r27]
ram:000800a4  br 0x000800cc
ram:000800a6  LAB_ram_000800a6: ld.bu 0x4b0[r29],r12
ram:000800aa  cmp r0,r12
ram:000800ac  be 0x000800b2
ram:000800ae  mov 0x1,r10
ram:000800b0  br 0x000800b4
ram:000800b2  LAB_ram_000800b2: mov 0x0,r10
ram:000800b4  LAB_ram_000800b4: st.b r10,0x0[r28]
ram:000800b8  br 0x000800cc
ram:000800ba  LAB_ram_000800ba: ld.bu 0x540[r29],r11
ram:000800be  cmp r0,r11
ram:000800c0  be 0x000800c6
ram:000800c2  mov 0x1,r10
ram:000800c4  br 0x000800c8
ram:000800c6  LAB_ram_000800c6: mov 0x0,r10
ram:000800c8  LAB_ram_000800c8: st.b r10,0x0[r28]
ram:000800cc  LAB_ram_000800cc: ld.w 0x10[sp],lp
ram:000800d0  ld.w 0x0[sp],r29
ram:000800d4  ld.w 0x4[sp],r28
ram:000800d8  ld.w 0x8[sp],r27
ram:000800dc  ld.w 0xc[sp],r26
ram:000800e0  addi 0x14,sp,sp
ram:000800e4  jmp [lp]
*/
