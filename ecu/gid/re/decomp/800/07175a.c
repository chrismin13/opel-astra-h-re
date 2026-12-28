// FUN_ram_0007175a @ ram:0007175a  (452 bytes)

void FUN_ram_0007175a(ushort *param_1,undefined4 param_2,uint param_3,undefined2 param_4)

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
        uVar1 = FUN_ram_00071728(param_1,param_1[2],param_1[1],param_3,param_4);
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
        uVar1 = FUN_ram_00071728(param_1,param_1[2],param_1[1],param_3,param_4);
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
        uVar1 = FUN_ram_00071728(param_1,param_1[2],param_1[1],param_3,param_4);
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
      FUN_ram_0002ed1a(0xf,1);
      log_printf("Unknown reset occurred state!");
    }
    *param_1 = *param_1 + uVar1;
    *param_1 = (ushort)((uint)*param_1 % param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0007175a  addi -0x1c,sp,sp
ram:0007175e  st.w lp,0x18[sp]
ram:00071762  st.w r26,0x14[sp]
ram:00071766  st.w r27,0x10[sp]
ram:0007176a  st.w r28,0xc[sp]
ram:0007176e  st.w r29,0x8[sp]
ram:00071772  mov r6,r29
ram:00071774  mov r8,r26
ram:00071776  mov r9,r27
ram:00071778  zxh r27
ram:0007177a  mov 0x0,r28
ram:0007177c  ld.w 0x10[r29],r10
ram:00071780  addi 0x18,r10,r10
ram:00071784  ld.h 0x0[r10],r16
ram:00071788  mov r16,r17
ram:0007178a  add r29,r17
ram:0007178c  mov r17,r7
ram:0007178e  movea 0x4,r29,r8
ram:00071792  movea 0x6,sp,r6
ram:00071796  ld.w 0x4[r10],r15
ram:0007179a  mov 0x717a2,lp
ram:000717a0  jmp [r15]
ram:000717a2  ld.bu 0x6[sp],r14
ram:000717a6  st.b r14,0xd[r29]
ram:000717aa  ld.w 0x10[r29],r10
ram:000717ae  addi 0x20,r10,r10
ram:000717b2  ld.h 0x0[r10],r12
ram:000717b6  mov r12,r13
ram:000717b8  add r29,r13
ram:000717ba  mov r13,r7
ram:000717bc  movea 0xc,r29,r8
ram:000717c0  movea 0x7,sp,r6
ram:000717c4  ld.w 0x4[r10],r11
ram:000717c8  mov 0x717d0,lp
ram:000717ce  jmp [r11]
ram:000717d0  ld.b 0x7[sp],r11
ram:000717d4  ld.bu 0xd[r29],r10
ram:000717d8  cmp r0,r10
ram:000717da  be 0x000717e0
ram:000717dc  jr 0x00071904
ram:000717e0  LAB_ram_000717e0: mov r11,r17
ram:000717e2  cmp r0,r17
ram:000717e4  be 0x000717ea
ram:000717e6  jr 0x00071904
ram:000717ea  LAB_ram_000717ea: ld.bu 0xc[r29],r16
ram:000717ee  cmp r0,r16
ram:000717f0  setfne r10
ram:000717f4  ld.w 0x8[r29],r11
ram:000717f8  cmp 0x1,r11
ram:000717fa  bc 0x00071806
ram:000717fc  be 0x0007183c
ram:000717fe  cmp 0x3,r11
ram:00071800  bc 0x00071876
ram:00071802  be 0x000718b8
ram:00071804  br 0x000718d4
ram:00071806  LAB_ram_00071806: mov r10,r15
ram:00071808  cmp r0,r15
ram:0007180a  be 0x00071816
ram:0007180c  mov 0x1,r14
ram:0007180e  st.w r14,0x8[r29]
ram:00071812  mov 0x0,r28
ram:00071814  br 0x000718e6
ram:00071816  LAB_ram_00071816: mov r29,r6
ram:00071818  ld.hu 0x4[r29],r13
ram:0007181c  mov r13,r7
ram:0007181e  ld.hu 0x2[r29],r12
ram:00071822  mov r12,r8
ram:00071824  mov r26,r9
ram:00071826  mov r27,r11
ram:00071828  st.w r11,0x0[sp]
ram:0007182c  jarl 0x00071728,lp
ram:00071830  mov r10,r28
ram:00071832  ld.hu 0x4[r29],r10
ram:00071836  st.h r10,0x2[r29]
ram:0007183a  br 0x000718e6
ram:0007183c  LAB_ram_0007183c: mov r10,r17
ram:0007183e  cmp r0,r17
ram:00071840  be 0x0007184c
ram:00071842  mov 0x2,r16
ram:00071844  st.w r16,0x8[r29]
ram:00071848  mov 0x0,r28
ram:0007184a  br 0x000718e6
ram:0007184c  LAB_ram_0007184c: st.w r0,0x8[r29]
ram:00071850  mov r29,r6
ram:00071852  ld.hu 0x4[r29],r15
ram:00071856  mov r15,r7
ram:00071858  ld.hu 0x2[r29],r14
ram:0007185c  mov r14,r8
ram:0007185e  mov r26,r9
ram:00071860  mov r27,r13
ram:00071862  st.w r13,0x0[sp]
ram:00071866  jarl 0x00071728,lp
ram:0007186a  mov r10,r28
ram:0007186c  ld.hu 0x4[r29],r12
ram:00071870  st.h r12,0x2[r29]
ram:00071874  br 0x000718e6
ram:00071876  LAB_ram_00071876: mov r10,r11
ram:00071878  cmp r0,r11
ram:0007187a  be 0x0007188e
ram:0007187c  mov 0x3,r10
ram:0007187e  st.w r10,0x8[r29]
ram:00071882  mov 0x0,r28
ram:00071884  st.h r0,0x0[r29]
ram:00071888  st.h r0,0x2[r29]
ram:0007188c  br 0x000718e6
ram:0007188e  LAB_ram_0007188e: st.w r0,0x8[r29]
ram:00071892  mov r29,r6
ram:00071894  ld.hu 0x4[r29],r17
ram:00071898  mov r17,r7
ram:0007189a  ld.hu 0x2[r29],r16
ram:0007189e  mov r16,r8
ram:000718a0  mov r26,r9
ram:000718a2  mov r27,r15
ram:000718a4  st.w r15,0x0[sp]
ram:000718a8  jarl 0x00071728,lp
ram:000718ac  mov r10,r28
ram:000718ae  ld.hu 0x4[r29],r14
ram:000718b2  st.h r14,0x2[r29]
ram:000718b6  br 0x000718e6
ram:000718b8  LAB_ram_000718b8: mov r10,r13
ram:000718ba  cmp r0,r13
ram:000718bc  be 0x000718c2
ram:000718be  mov 0x0,r28
ram:000718c0  br 0x000718e6
ram:000718c2  LAB_ram_000718c2: st.w r0,0x8[r29]
ram:000718c6  ld.hu 0x4[r29],r28
ram:000718ca  ld.hu 0x4[r29],r12
ram:000718ce  st.h r12,0x2[r29]
ram:000718d2  br 0x000718e6
ram:000718d4  LAB_ram_000718d4: mov 0xf,r6
ram:000718d6  mov 0x1,r7
ram:000718d8  jarl 0x0002ed1a,lp
ram:000718dc  mov 0xd3390,r6
ram:000718e2  jarl 0x0002ed62,lp
ram:000718e6  LAB_ram_000718e6: mov r28,r11
ram:000718e8  zxh r11
ram:000718ea  mov r11,r10
ram:000718ec  mov r10,r17
ram:000718ee  ld.hu 0x0[r29],r16
ram:000718f2  add r17,r16
ram:000718f4  st.h r16,0x0[r29]
ram:000718f8  ld.hu 0x0[r29],r15
ram:000718fc  divu r26,r15,r15
ram:00071900  st.h r15,0x0[r29]
ram:00071904  LAB_ram_00071904: ld.w 0x18[sp],lp
ram:00071908  ld.w 0x8[sp],r29
ram:0007190c  ld.w 0xc[sp],r28
ram:00071910  ld.w 0x10[sp],r27
ram:00071914  ld.w 0x14[sp],r26
ram:00071918  addi 0x1c,sp,sp
ram:0007191c  jmp [lp]
*/
