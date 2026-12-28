// CAvgConsumption_DpidRequest @ ram:0007742c  (372 bytes)

/* DPID 10 b2 / b4 and the valid bits */

void CAvgConsumption_DpidRequest(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 extraout_var;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    if (param_2 == 0xc) {
      CCounterFuel_DpidRequest(param_1 + 0x68,0xc,param_3);
      CParkHeaterCounter_DpidRequest(param_1 + 0x84,0xc,param_3);
    }
    else if (param_2 == 0x10) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar4 = CBcFunction_IsBcEnabled(param_1), iVar4 == 0 || (*(int *)(param_1 + 0x30) == 8))
          )))) {
        *(undefined1 *)(iVar3 + param_3) = 0;
        *(undefined1 *)(iVar3 + 1 + param_3) = 0;
      }
      else {
        uVar1 = CAvgConsumption_Calc(param_1);
        *(undefined1 *)(iVar3 + param_3) = uVar1;
        CAvgConsumption_Calc(param_1);
        *(undefined1 *)(iVar3 + 1 + param_3) = extraout_var;
      }
      if (*(int *)(param_1 + 8) == 0) {
        bVar2 = 4;
      }
      else {
        bVar2 = 8;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                        (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
      if (iVar3 == 0) {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar2;
      }
      else {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar2;
      }
    }
    else {
      log_begin(0xf,2);
      log_printf("AC: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007742c  addi -0x14,sp,sp
ram:00077430  st.w lp,0x10[sp]
ram:00077434  st.w r26,0xc[sp]
ram:00077438  st.w r27,0x8[sp]
ram:0007743c  st.w r28,0x4[sp]
ram:00077440  st.w r29,0x0[sp]
ram:00077444  mov r6,r29
ram:00077446  mov r7,r27
ram:00077448  mov r8,r28
ram:0007744a  cmp r0,r28
ram:0007744c  bne 0x00077452
ram:0007744e  jr 0x00077586
ram:00077452  LAB_ram_00077452: mov r27,r10
ram:00077454  cmp 0xc,r10
ram:00077456  be 0x00077464
ram:00077458  movea 0x10,r0,r18
ram:0007745c  cmp r18,r10
ram:0007745e  be 0x00077480
ram:00077460  jr 0x00077574
ram:00077464  LAB_ram_00077464: movea 0x68,r29,r6
ram:00077468  mov r27,r7
ram:0007746a  mov r28,r8
ram:0007746c  jarl 0x0007a91e,lp
ram:00077470  movea 0x84,r29,r6
ram:00077474  mov r27,r7
ram:00077476  mov r28,r8
ram:00077478  jarl 0x0007414c,lp
ram:0007747c  jr 0x00077586
ram:00077480  LAB_ram_00077480: ld.w 0x8[r29],r17
ram:00077484  cmp r0,r17
ram:00077486  bne 0x0007748c
ram:00077488  mov 0x2,r10
ram:0007748a  br 0x0007748e
ram:0007748c  LAB_ram_0007748c: mov 0x4,r10
ram:0007748e  LAB_ram_0007748e: mov r10,r27
ram:00077490  ld.w 0x30[r29],r16
ram:00077494  cmp 0x4,r16
ram:00077496  be 0x000774d2
ram:00077498  ld.w 0x30[r29],r15
ram:0007749c  cmp 0x5,r15
ram:0007749e  be 0x000774d2
ram:000774a0  ld.w 0x30[r29],r14
ram:000774a4  cmp 0x7,r14
ram:000774a6  be 0x000774d2
ram:000774a8  ld.w 0x30[r29],r13
ram:000774ac  cmp r0,r13
ram:000774ae  be 0x000774d2
ram:000774b0  ld.w 0x30[r29],r12
ram:000774b4  cmp 0x1,r12
ram:000774b6  be 0x000774d2
ram:000774b8  ld.w 0x30[r29],r11
ram:000774bc  cmp 0x6,r11
ram:000774be  be 0x000774d2
ram:000774c0  mov r29,r6
ram:000774c2  jarl 0x0006f800,lp
ram:000774c6  cmp r0,r10
ram:000774c8  be 0x000774d2
ram:000774ca  ld.w 0x30[r29],r10
ram:000774ce  cmp 0x8,r10
ram:000774d0  bne 0x000774ea
ram:000774d2  LAB_ram_000774d2: mov r27,r17
ram:000774d4  add r28,r17
ram:000774d6  st.b r0,0x0[r17]
ram:000774da  mov r27,r16
ram:000774dc  addi 0x1,r16,r15
ram:000774e0  mov r15,r14
ram:000774e2  add r28,r14
ram:000774e4  st.b r0,0x0[r14]
ram:000774e8  br 0x0007751a
ram:000774ea  LAB_ram_000774ea: mov r27,r26
ram:000774ec  add r28,r26
ram:000774ee  mov r29,r6
ram:000774f0  jarl 0x0007712c,lp
ram:000774f4  andi 0xff,r10,r10
ram:000774f8  zxb r10
ram:000774fa  st.b r10,0x0[r26]
ram:000774fe  mov r27,r10
ram:00077500  addi 0x1,r10,r10
ram:00077504  mov r10,r27
ram:00077506  add r28,r27
ram:00077508  mov r29,r6
ram:0007750a  jarl 0x0007712c,lp
ram:0007750e  sar 0x8,r10
ram:00077510  andi 0xff,r10,r10
ram:00077514  zxb r10
ram:00077516  st.b r10,0x0[r27]
ram:0007751a  LAB_ram_0007751a: ld.w 0x8[r29],r13
ram:0007751e  cmp r0,r13
ram:00077520  bne 0x00077526
ram:00077522  mov 0x4,r10
ram:00077524  br 0x00077528
ram:00077526  LAB_ram_00077526: mov 0x8,r10
ram:00077528  LAB_ram_00077528: mov r10,r27
ram:0007752a  ld.w 0x64[r29],r10
ram:0007752e  addi 0x88,r10,r10
ram:00077532  ld.h 0x0[r10],r11
ram:00077536  mov r11,r12
ram:00077538  add r29,r12
ram:0007753a  mov r12,r6
ram:0007753c  ld.w 0x4[r10],r10
ram:00077540  mov 0x77548,lp
ram:00077546  jmp [r10]
ram:00077548  cmp r0,r10
ram:0007754a  be 0x00077560
ram:0007754c  mov r27,r17
ram:0007754e  mov r17,r16
ram:00077550  addi 0x6,r28,r15
ram:00077554  ld.bu 0x0[r15],r14
ram:00077558  or r16,r14
ram:0007755a  st.b r14,0x0[r15]
ram:0007755e  br 0x00077586
ram:00077560  LAB_ram_00077560: mov r27,r13
ram:00077562  not r13,r12
ram:00077564  addi 0x6,r28,r11
ram:00077568  ld.bu 0x0[r11],r10
ram:0007756c  and r12,r10
ram:0007756e  st.b r10,0x0[r11]
ram:00077572  br 0x00077586
ram:00077574  LAB_ram_00077574: mov 0xf,r6
ram:00077576  mov 0x2,r7
ram:00077578  jarl 0x0002e1d6,lp
ram:0007757c  mov 0xd056c,r6
ram:00077582  jarl 0x0002e21e,lp
ram:00077586  LAB_ram_00077586: ld.w 0x10[sp],lp
ram:0007758a  ld.w 0x0[sp],r29
ram:0007758e  ld.w 0x4[sp],r28
ram:00077592  ld.w 0x8[sp],r27
ram:00077596  ld.w 0xc[sp],r26
ram:0007759a  addi 0x14,sp,sp
ram:0007759e  jmp [lp]
*/
