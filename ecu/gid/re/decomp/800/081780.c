// FUN_ram_00081780 @ ram:00081780  (602 bytes)

void FUN_ram_00081780(int param_1,undefined1 *param_2,uint *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 4) {
    if (param_4 == 0) {
      uVar1 = CRange_calc_tank_content(param_1);
      uVar3 = FUN_ram_000bebee(uVar1);
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 == 1) {
      uVar3 = FUN_ram_000bebee(*(undefined4 *)(param_1 + 0x480));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 < 3) {
      uVar3 = FUN_ram_000bebee(*(undefined4 *)(param_1 + 0x47c));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else {
      uVar1 = FUN_ram_000732d2();
      uVar1 = FUN_ram_00074876(uVar1);
      uVar1 = FUN_ram_00075e0a(uVar1);
      uVar1 = FUN_ram_00081296(param_1,uVar1);
      uVar2 = FUN_ram_000bf59e(uVar1,0x42c80000);
      uVar3 = FUN_ram_000bebee(uVar2);
      *param_2 = (char)(uVar3 % 0xff);
      uVar1 = FUN_ram_000bf59e(uVar1,0x447a0000);
      uVar3 = FUN_ram_000bebee(uVar1);
      *param_3 = uVar3 % 10;
    }
  }
  else if (param_4 < 5) {
    uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x518),0x42c80000);
    uVar3 = FUN_ram_000bebee(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x518),0x447a0000);
    uVar3 = FUN_ram_000bebee(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 == 5) {
    uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x514),0x42c80000);
    uVar3 = FUN_ram_000bebee(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
    uVar3 = FUN_ram_000bebee(uVar1);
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
ram:00081780  addi -0x14,sp,sp
ram:00081784  st.w lp,0x10[sp]
ram:00081788  st.w r26,0xc[sp]
ram:0008178c  st.w r27,0x8[sp]
ram:00081790  st.w r28,0x4[sp]
ram:00081794  st.w r29,0x0[sp]
ram:00081798  mov r6,r29
ram:0008179a  mov r7,r28
ram:0008179c  mov r8,r27
ram:0008179e  zxb r9
ram:000817a0  mov r9,r10
ram:000817a2  cmp 0x4,r10
ram:000817a4  bnc 0x000817b2
ram:000817a6  cmp 0x1,r10
ram:000817a8  bc 0x000817d2
ram:000817aa  be 0x00081812
ram:000817ac  cmp 0x3,r10
ram:000817ae  bc 0x00081850
ram:000817b0  br 0x0008188e
ram:000817b2  LAB_ram_000817b2: cmp 0x5,r10
ram:000817b4  bnc 0x000817ba
ram:000817b6  jr 0x000818f6
ram:000817ba  LAB_ram_000817ba: bne 0x000817c0
ram:000817bc  jr 0x00081948
ram:000817c0  LAB_ram_000817c0: cmp 0x7,r10
ram:000817c2  bnc 0x000817c8
ram:000817c4  jr 0x0008199a
ram:000817c8  LAB_ram_000817c8: bne 0x000817ce
ram:000817ca  jr 0x000819ae
ram:000817ce  LAB_ram_000817ce: jr 0x000819c0
ram:000817d2  LAB_ram_000817d2: mov r29,r6
ram:000817d4  jarl 0x00081daa,lp
ram:000817d8  mov r10,r6
ram:000817da  jarl 0x000bebee,lp
ram:000817de  mov r10,r11
ram:000817e0  mov r11,r17
ram:000817e2  mov 0x186a0,r16
ram:000817e8  divu r16,r17,r0
ram:000817ec  mov r17,r15
ram:000817ee  zxb r15
ram:000817f0  st.b r15,0x0[r28]
ram:000817f4  mov r11,r13
ram:000817f6  mov 0x186a0,r12
ram:000817fc  divu r12,r13,r14
ram:00081800  mov r14,r11
ram:00081802  movea 0x2710,r0,r10
ram:00081806  divu r10,r11,r0
ram:0008180a  st.w r11,0x0[r27]
ram:0008180e  jr 0x000819c0
ram:00081812  LAB_ram_00081812: ld.w 0x480[r29],r10
ram:00081816  mov r10,r6
ram:00081818  jarl 0x000bebee,lp
ram:0008181c  mov r10,r11
ram:0008181e  mov r11,r17
ram:00081820  mov 0x186a0,r16
ram:00081826  divu r16,r17,r0
ram:0008182a  mov r17,r15
ram:0008182c  zxb r15
ram:0008182e  st.b r15,0x0[r28]
ram:00081832  mov r11,r13
ram:00081834  mov 0x186a0,r12
ram:0008183a  divu r12,r13,r14
ram:0008183e  mov r14,r11
ram:00081840  movea 0x2710,r0,r10
ram:00081844  divu r10,r11,r0
ram:00081848  st.w r11,0x0[r27]
ram:0008184c  jr 0x000819c0
ram:00081850  LAB_ram_00081850: ld.w 0x47c[r29],r10
ram:00081854  mov r10,r6
ram:00081856  jarl 0x000bebee,lp
ram:0008185a  mov r10,r11
ram:0008185c  mov r11,r17
ram:0008185e  mov 0x186a0,r16
ram:00081864  divu r16,r17,r0
ram:00081868  mov r17,r15
ram:0008186a  zxb r15
ram:0008186c  st.b r15,0x0[r28]
ram:00081870  mov r11,r13
ram:00081872  mov 0x186a0,r12
ram:00081878  divu r12,r13,r14
ram:0008187c  mov r14,r11
ram:0008187e  movea 0x2710,r0,r10
ram:00081882  divu r10,r11,r0
ram:00081886  st.w r11,0x0[r27]
ram:0008188a  jr 0x000819c0
ram:0008188e  LAB_ram_0008188e: jarl 0x000732d2,lp
ram:00081892  mov r10,r6
ram:00081894  jarl 0x00074876,lp
ram:00081898  mov r10,r6
ram:0008189a  jarl 0x00075e0a,lp
ram:0008189e  mov r10,r26
ram:000818a0  mov r29,r6
ram:000818a2  mov r26,r7
ram:000818a4  jarl 0x00081296,lp
ram:000818a8  mov r10,r11
ram:000818aa  mov r11,r26
ram:000818ac  movhi 0x42c8,r0,r11
ram:000818b0  mov r11,r7
ram:000818b2  mov r26,r6
ram:000818b4  jarl 0x000bf59e,lp
ram:000818b8  mov r10,r11
ram:000818ba  mov r11,r6
ram:000818bc  jarl 0x000bebee,lp
ram:000818c0  mov r10,r11
ram:000818c2  mov r11,r16
ram:000818c4  movea 0xff,r0,r15
ram:000818c8  divu r15,r16,r17
ram:000818cc  mov r17,r14
ram:000818ce  zxb r14
ram:000818d0  st.b r14,0x0[r28]
ram:000818d4  movhi 0x447a,r0,r11
ram:000818d8  mov r11,r7
ram:000818da  mov r26,r6
ram:000818dc  jarl 0x000bf59e,lp
ram:000818e0  mov r10,r6
ram:000818e2  jarl 0x000bebee,lp
ram:000818e6  mov r10,r11
ram:000818e8  mov r11,r12
ram:000818ea  mov 0xa,r11
ram:000818ec  divu r11,r12,r13
ram:000818f0  st.w r13,0x0[r27]
ram:000818f4  br 0x000819c0
ram:000818f6  LAB_ram_000818f6: ld.w 0x518[r29],r11
ram:000818fa  movhi 0x42c8,r0,r12
ram:000818fe  mov r12,r7
ram:00081900  mov r11,r6
ram:00081902  jarl 0x000bf59e,lp
ram:00081906  mov r10,r11
ram:00081908  mov r11,r6
ram:0008190a  jarl 0x000bebee,lp
ram:0008190e  mov r10,r11
ram:00081910  mov r11,r17
ram:00081912  movea 0xff,r0,r16
ram:00081916  divu r16,r17,r10
ram:0008191a  mov r10,r15
ram:0008191c  zxb r15
ram:0008191e  st.b r15,0x0[r28]
ram:00081922  ld.w 0x518[r29],r11
ram:00081926  movhi 0x447a,r0,r12
ram:0008192a  mov r12,r7
ram:0008192c  mov r11,r6
ram:0008192e  jarl 0x000bf59e,lp
ram:00081932  mov r10,r6
ram:00081934  jarl 0x000bebee,lp
ram:00081938  mov r10,r11
ram:0008193a  mov r11,r13
ram:0008193c  mov 0xa,r12
ram:0008193e  divu r12,r13,r14
ram:00081942  st.w r14,0x0[r27]
ram:00081946  br 0x000819c0
ram:00081948  LAB_ram_00081948: ld.w 0x514[r29],r11
ram:0008194c  movhi 0x42c8,r0,r12
ram:00081950  mov r12,r7
ram:00081952  mov r11,r6
ram:00081954  jarl 0x000bf59e,lp
ram:00081958  mov r10,r11
ram:0008195a  mov r11,r6
ram:0008195c  jarl 0x000bebee,lp
ram:00081960  mov r10,r11
ram:00081962  mov r11,r10
ram:00081964  movea 0xff,r0,r17
ram:00081968  divu r17,r10,r11
ram:0008196c  mov r11,r16
ram:0008196e  zxb r16
ram:00081970  st.b r16,0x0[r28]
ram:00081974  ld.w 0x514[r29],r11
ram:00081978  movhi 0x447a,r0,r12
ram:0008197c  mov r12,r7
ram:0008197e  mov r11,r6
ram:00081980  jarl 0x000bf59e,lp
ram:00081984  mov r10,r6
ram:00081986  jarl 0x000bebee,lp
ram:0008198a  mov r10,r11
ram:0008198c  mov r11,r14
ram:0008198e  mov 0xa,r13
ram:00081990  divu r13,r14,r15
ram:00081994  st.w r15,0x0[r27]
ram:00081998  br 0x000819c0
ram:0008199a  LAB_ram_0008199a: ld.bu 0x4b0[r29],r12
ram:0008199e  cmp r0,r12
ram:000819a0  be 0x000819a6
ram:000819a2  mov 0x1,r10
ram:000819a4  br 0x000819a8
ram:000819a6  LAB_ram_000819a6: mov 0x0,r10
ram:000819a8  LAB_ram_000819a8: st.b r10,0x0[r28]
ram:000819ac  br 0x000819c0
ram:000819ae  LAB_ram_000819ae: ld.bu 0x540[r29],r11
ram:000819b2  cmp r0,r11
ram:000819b4  be 0x000819ba
ram:000819b6  mov 0x1,r10
ram:000819b8  br 0x000819bc
ram:000819ba  LAB_ram_000819ba: mov 0x0,r10
ram:000819bc  LAB_ram_000819bc: st.b r10,0x0[r28]
ram:000819c0  LAB_ram_000819c0: ld.w 0x10[sp],lp
ram:000819c4  ld.w 0x0[sp],r29
ram:000819c8  ld.w 0x4[sp],r28
ram:000819cc  ld.w 0x8[sp],r27
ram:000819d0  ld.w 0xc[sp],r26
ram:000819d4  addi 0x14,sp,sp
ram:000819d8  jmp [lp]
*/
