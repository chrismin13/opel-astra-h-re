// FUN_ram_00071816 @ ram:00071816  (452 bytes)

void FUN_ram_00071816(ushort *param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uStack_16;
  char cStack_15;
  
  uVar1 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x1c))
            (&uStack_16,(int)*(short *)(*(int *)(param_1 + 8) + 0x18) + (int)param_1,param_1 + 2);
  *(undefined1 *)((int)param_1 + 0xd) = uStack_16;
  (**(code **)(*(int *)(param_1 + 8) + 0x24))
            (&cStack_15,(int)*(short *)(*(int *)(param_1 + 8) + 0x20) + (int)param_1,param_1 + 6);
  if ((*(char *)((int)param_1 + 0xd) == '\0') && (cStack_15 == '\0')) {
    bVar3 = (char)param_1[6] == '\0';
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 == 0) {
      if (bVar3) {
        uVar1 = FUN_ram_000717e4(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 1;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 == 1) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = FUN_ram_000717e4(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 2;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 < 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = FUN_ram_000717e4(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 3;
        param_1[5] = 0;
        uVar1 = 0;
        *param_1 = 0;
        param_1[1] = 0;
      }
    }
    else if (uVar2 == 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = param_1[2];
        param_1[1] = param_1[2];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      FUN_ram_0002ea78(0xf,1);
      log_printf("Unknown reset occurred state!");
    }
    *param_1 = *param_1 + uVar1;
    *param_1 = (ushort)((uint)*param_1 % param_3);
  }
  return;
}


/* ---- disassembly ----
ram:00071816  addi -0x1c,sp,sp
ram:0007181a  st.w lp,0x18[sp]
ram:0007181e  st.w r26,0x14[sp]
ram:00071822  st.w r27,0x10[sp]
ram:00071826  st.w r28,0xc[sp]
ram:0007182a  st.w r29,0x8[sp]
ram:0007182e  mov r6,r29
ram:00071830  mov r8,r26
ram:00071832  mov r9,r27
ram:00071834  zxh r27
ram:00071836  mov 0x0,r28
ram:00071838  ld.w 0x10[r29],r10
ram:0007183c  addi 0x18,r10,r10
ram:00071840  ld.h 0x0[r10],r16
ram:00071844  mov r16,r17
ram:00071846  add r29,r17
ram:00071848  mov r17,r7
ram:0007184a  movea 0x4,r29,r8
ram:0007184e  movea 0x6,sp,r6
ram:00071852  ld.w 0x4[r10],r15
ram:00071856  mov 0x7185e,lp
ram:0007185c  jmp [r15]
ram:0007185e  ld.bu 0x6[sp],r14
ram:00071862  st.b r14,0xd[r29]
ram:00071866  ld.w 0x10[r29],r10
ram:0007186a  addi 0x20,r10,r10
ram:0007186e  ld.h 0x0[r10],r12
ram:00071872  mov r12,r13
ram:00071874  add r29,r13
ram:00071876  mov r13,r7
ram:00071878  movea 0xc,r29,r8
ram:0007187c  movea 0x7,sp,r6
ram:00071880  ld.w 0x4[r10],r11
ram:00071884  mov 0x7188c,lp
ram:0007188a  jmp [r11]
ram:0007188c  ld.b 0x7[sp],r11
ram:00071890  ld.bu 0xd[r29],r10
ram:00071894  cmp r0,r10
ram:00071896  be 0x0007189c
ram:00071898  jr 0x000719c0
ram:0007189c  LAB_ram_0007189c: mov r11,r17
ram:0007189e  cmp r0,r17
ram:000718a0  be 0x000718a6
ram:000718a2  jr 0x000719c0
ram:000718a6  LAB_ram_000718a6: ld.bu 0xc[r29],r16
ram:000718aa  cmp r0,r16
ram:000718ac  setfne r10
ram:000718b0  ld.w 0x8[r29],r11
ram:000718b4  cmp 0x1,r11
ram:000718b6  bc 0x000718c2
ram:000718b8  be 0x000718f8
ram:000718ba  cmp 0x3,r11
ram:000718bc  bc 0x00071932
ram:000718be  be 0x00071974
ram:000718c0  br 0x00071990
ram:000718c2  LAB_ram_000718c2: mov r10,r15
ram:000718c4  cmp r0,r15
ram:000718c6  be 0x000718d2
ram:000718c8  mov 0x1,r14
ram:000718ca  st.w r14,0x8[r29]
ram:000718ce  mov 0x0,r28
ram:000718d0  br 0x000719a2
ram:000718d2  LAB_ram_000718d2: mov r29,r6
ram:000718d4  ld.hu 0x4[r29],r13
ram:000718d8  mov r13,r7
ram:000718da  ld.hu 0x2[r29],r12
ram:000718de  mov r12,r8
ram:000718e0  mov r26,r9
ram:000718e2  mov r27,r11
ram:000718e4  st.w r11,0x0[sp]
ram:000718e8  jarl 0x000717e4,lp
ram:000718ec  mov r10,r28
ram:000718ee  ld.hu 0x4[r29],r10
ram:000718f2  st.h r10,0x2[r29]
ram:000718f6  br 0x000719a2
ram:000718f8  LAB_ram_000718f8: mov r10,r17
ram:000718fa  cmp r0,r17
ram:000718fc  be 0x00071908
ram:000718fe  mov 0x2,r16
ram:00071900  st.w r16,0x8[r29]
ram:00071904  mov 0x0,r28
ram:00071906  br 0x000719a2
ram:00071908  LAB_ram_00071908: st.w r0,0x8[r29]
ram:0007190c  mov r29,r6
ram:0007190e  ld.hu 0x4[r29],r15
ram:00071912  mov r15,r7
ram:00071914  ld.hu 0x2[r29],r14
ram:00071918  mov r14,r8
ram:0007191a  mov r26,r9
ram:0007191c  mov r27,r13
ram:0007191e  st.w r13,0x0[sp]
ram:00071922  jarl 0x000717e4,lp
ram:00071926  mov r10,r28
ram:00071928  ld.hu 0x4[r29],r12
ram:0007192c  st.h r12,0x2[r29]
ram:00071930  br 0x000719a2
ram:00071932  LAB_ram_00071932: mov r10,r11
ram:00071934  cmp r0,r11
ram:00071936  be 0x0007194a
ram:00071938  mov 0x3,r10
ram:0007193a  st.w r10,0x8[r29]
ram:0007193e  mov 0x0,r28
ram:00071940  st.h r0,0x0[r29]
ram:00071944  st.h r0,0x2[r29]
ram:00071948  br 0x000719a2
ram:0007194a  LAB_ram_0007194a: st.w r0,0x8[r29]
ram:0007194e  mov r29,r6
ram:00071950  ld.hu 0x4[r29],r17
ram:00071954  mov r17,r7
ram:00071956  ld.hu 0x2[r29],r16
ram:0007195a  mov r16,r8
ram:0007195c  mov r26,r9
ram:0007195e  mov r27,r15
ram:00071960  st.w r15,0x0[sp]
ram:00071964  jarl 0x000717e4,lp
ram:00071968  mov r10,r28
ram:0007196a  ld.hu 0x4[r29],r14
ram:0007196e  st.h r14,0x2[r29]
ram:00071972  br 0x000719a2
ram:00071974  LAB_ram_00071974: mov r10,r13
ram:00071976  cmp r0,r13
ram:00071978  be 0x0007197e
ram:0007197a  mov 0x0,r28
ram:0007197c  br 0x000719a2
ram:0007197e  LAB_ram_0007197e: st.w r0,0x8[r29]
ram:00071982  ld.hu 0x4[r29],r28
ram:00071986  ld.hu 0x4[r29],r12
ram:0007198a  st.h r12,0x2[r29]
ram:0007198e  br 0x000719a2
ram:00071990  LAB_ram_00071990: mov 0xf,r6
ram:00071992  mov 0x1,r7
ram:00071994  jarl 0x0002ea78,lp
ram:00071998  mov 0xd4498,r6
ram:0007199e  jarl 0x0002eac0,lp
ram:000719a2  LAB_ram_000719a2: mov r28,r11
ram:000719a4  zxh r11
ram:000719a6  mov r11,r10
ram:000719a8  mov r10,r17
ram:000719aa  ld.hu 0x0[r29],r16
ram:000719ae  add r17,r16
ram:000719b0  st.h r16,0x0[r29]
ram:000719b4  ld.hu 0x0[r29],r15
ram:000719b8  divu r26,r15,r15
ram:000719bc  st.h r15,0x0[r29]
ram:000719c0  LAB_ram_000719c0: ld.w 0x18[sp],lp
ram:000719c4  ld.w 0x8[sp],r29
ram:000719c8  ld.w 0xc[sp],r28
ram:000719cc  ld.w 0x10[sp],r27
ram:000719d0  ld.w 0x14[sp],r26
ram:000719d4  addi 0x1c,sp,sp
ram:000719d8  jmp [lp]
*/
