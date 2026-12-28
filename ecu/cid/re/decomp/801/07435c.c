// CTripDistance_DpidRequest @ ram:0007435c  (336 bytes)

/* DPID 0D: distance, 0.1 km */

void CTripDistance_DpidRequest(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 != (undefined1 *)0x0) {
    iVar1 = CBcFunction_IsBcEnabled(param_1);
    if (param_2 == 0xc) {
      CCounterDistance_DpidRequest(param_1 + 0x74,0xc,param_3);
      if ((*(int *)(param_1 + 0x30) == 1) || (iVar1 == 0)) {
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
    else if (param_2 == 0xd) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 3;
      }
      uVar4 = *(uint *)(param_1 + 0x68);
      iVar2 = CBcFunction_GetUnits(param_1);
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (iVar3 = CBcFunction_IsBcEnabled(param_1), iVar3 == 0))
          )) || ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
        uVar4 = 0;
      }
      else if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar4 = uVar4 / 1000;
      }
      else {
        uVar4 = uVar4 / 0x649;
      }
      param_3[iVar1] = (char)uVar4;
      param_3[iVar1 + 1] = (char)(uVar4 >> 8);
      param_3[iVar1 + 2] = (char)(uVar4 >> 0x10);
    }
    else {
      log_begin(0xf,2);
      log_printf("TD: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007435c  addi -0x18,sp,sp
ram:00074360  st.w lp,0x14[sp]
ram:00074364  st.w r25,0x10[sp]
ram:00074368  st.w r26,0xc[sp]
ram:0007436c  st.w r27,0x8[sp]
ram:00074370  st.w r28,0x4[sp]
ram:00074374  st.w r29,0x0[sp]
ram:00074378  mov r6,r29
ram:0007437a  mov r7,r26
ram:0007437c  mov r8,r27
ram:0007437e  cmp r0,r27
ram:00074380  bne 0x00074386
ram:00074382  jr 0x0007448e
ram:00074386  LAB_ram_00074386: mov r29,r6
ram:00074388  jarl 0x0006f9a4,lp
ram:0007438c  mov r10,r28
ram:0007438e  mov r26,r10
ram:00074390  cmp 0xc,r10
ram:00074392  be 0x0007439a
ram:00074394  cmp 0xd,r10
ram:00074396  be 0x000743c2
ram:00074398  br 0x0007447c
ram:0007439a  LAB_ram_0007439a: movea 0x74,r29,r6
ram:0007439e  mov r27,r8
ram:000743a0  mov 0xc,r7
ram:000743a2  jarl 0x0007ac76,lp
ram:000743a6  ld.w 0x30[r29],r17
ram:000743aa  cmp 0x1,r17
ram:000743ac  be 0x000743b4
ram:000743ae  mov r28,r16
ram:000743b0  cmp r0,r16
ram:000743b2  bne 0x0007448e
ram:000743b4  LAB_ram_000743b4: st.b r0,0x0[r27]
ram:000743b8  addi 0x1,r27,r15
ram:000743bc  st.b r0,0x0[r15]
ram:000743c0  br 0x0007448e
ram:000743c2  LAB_ram_000743c2: ld.w 0x8[r29],r14
ram:000743c6  cmp r0,r14
ram:000743c8  bne 0x000743ce
ram:000743ca  mov 0x0,r10
ram:000743cc  br 0x000743d0
ram:000743ce  LAB_ram_000743ce: mov 0x3,r10
ram:000743d0  LAB_ram_000743d0: mov r10,r26
ram:000743d2  ld.w 0x68[r29],r28
ram:000743d6  mov r29,r6
ram:000743d8  jarl 0x0006f7e0,lp
ram:000743dc  mov r10,r25
ram:000743de  ld.w 0x30[r29],r13
ram:000743e2  cmp 0x4,r13
ram:000743e4  be 0x00074418
ram:000743e6  ld.w 0x30[r29],r12
ram:000743ea  cmp 0x5,r12
ram:000743ec  be 0x00074418
ram:000743ee  ld.w 0x30[r29],r11
ram:000743f2  cmp 0x7,r11
ram:000743f4  be 0x00074418
ram:000743f6  ld.w 0x30[r29],r10
ram:000743fa  cmp r0,r10
ram:000743fc  be 0x00074418
ram:000743fe  mov r29,r6
ram:00074400  jarl 0x0006f9a4,lp
ram:00074404  cmp r0,r10
ram:00074406  be 0x00074418
ram:00074408  ld.w 0x30[r29],r17
ram:0007440c  cmp 0x1,r17
ram:0007440e  be 0x00074418
ram:00074410  ld.w 0x30[r29],r16
ram:00074414  cmp 0x8,r16
ram:00074416  bne 0x0007441c
ram:00074418  LAB_ram_00074418: mov 0x0,r28
ram:0007441a  br 0x00074436
ram:0007441c  LAB_ram_0007441c: cmp r0,r25
ram:0007441e  be 0x00074424
ram:00074420  cmp 0x1,r25
ram:00074422  bne 0x0007442e
ram:00074424  LAB_ram_00074424: movea 0x3e8,r0,r15
ram:00074428  divu r15,r28,r0
ram:0007442c  br 0x00074436
ram:0007442e  LAB_ram_0007442e: movea 0x649,r0,r14
ram:00074432  divu r14,r28,r0
ram:00074436  LAB_ram_00074436: mov r26,r13
ram:00074438  add r27,r13
ram:0007443a  andi 0xff,r28,r12
ram:0007443e  mov r12,r11
ram:00074440  zxb r11
ram:00074442  st.b r11,0x0[r13]
ram:00074446  mov r26,r10
ram:00074448  addi 0x1,r10,r17
ram:0007444c  mov r17,r16
ram:0007444e  add r27,r16
ram:00074450  mov r28,r15
ram:00074452  shr 0x8,r15
ram:00074454  andi 0xff,r15,r14
ram:00074458  mov r14,r13
ram:0007445a  zxb r13
ram:0007445c  st.b r13,0x0[r16]
ram:00074460  mov r26,r12
ram:00074462  addi 0x2,r12,r11
ram:00074466  mov r11,r10
ram:00074468  add r27,r10
ram:0007446a  mov r28,r17
ram:0007446c  shr 0x10,r17
ram:0007446e  andi 0xff,r17,r16
ram:00074472  mov r16,r15
ram:00074474  zxb r15
ram:00074476  st.b r15,0x0[r10]
ram:0007447a  br 0x0007448e
ram:0007447c  LAB_ram_0007447c: mov 0xf,r6
ram:0007447e  mov 0x2,r7
ram:00074480  jarl 0x0002e1e8,lp
ram:00074484  mov 0xd0514,r6
ram:0007448a  jarl 0x0002e230,lp
ram:0007448e  LAB_ram_0007448e: ld.w 0x14[sp],lp
ram:00074492  ld.w 0x0[sp],r29
ram:00074496  ld.w 0x4[sp],r28
ram:0007449a  ld.w 0x8[sp],r27
ram:0007449e  ld.w 0xc[sp],r26
ram:000744a2  ld.w 0x10[sp],r25
ram:000744a6  addi 0x18,sp,sp
ram:000744aa  jmp [lp]
*/
