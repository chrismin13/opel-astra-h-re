// FUN_ram_000642ac @ ram:000642ac  (426 bytes)

void FUN_ram_000642ac(int param_1,char param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = *(int *)(param_1 + 4) - 9;
    if (uVar1 < 3) {
      uVar2 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar2,8);
      log_printf("CTypewriter::CCursorPosition::SetFocus(%d) (LENS_CONTROL, char(0x%x))",param_2,
                 *(undefined2 *)(param_1 + 0xc));
      FUN_ram_000614c6(*(undefined4 *)(param_1 + 8),param_1 + 0xc,1);
      *(bool *)(*(int *)(param_1 + 8) + 0x69) = param_2 == '\0';
    }
    else if (uVar1 == 3) {
      *(bool *)(*(int *)(param_1 + 8) + 0x69) = param_2 == '\0';
    }
    if (param_2 != '\0') {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
      (**(code **)(iVar3 + 0x4c))(&uStack_24,(int)*(short *)(iVar3 + 0x48) + *(int *)(param_1 + 8));
      uStack_14 = uStack_24;
      uStack_10 = uStack_20;
      iVar3 = *(int *)(param_1 + 8);
      uStack_1c = *(undefined4 *)(iVar3 + 0x82);
      uStack_18 = *(undefined4 *)(iVar3 + 0x86);
      if (*(int *)(param_1 + 4) - 9U < 3) {
        if (*(char *)(iVar3 + 0x8b) == '\0') {
          sVar4 = *(short *)(param_1 + 0x10) -
                  (short)((int)((uint)*(ushort *)(iVar3 + 0x86) - (uint)*(ushort *)(param_1 + 0x12))
                         / 2);
        }
        else if (*(char *)(iVar3 + 0x8b) == '\x02') {
          sVar4 = *(short *)(param_1 + 0x10) - (*(short *)(param_1 + 0x12) + (short)uStack_18);
        }
        else {
          sVar4 = *(short *)(param_1 + 0x10);
        }
        iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
        uStack_14._2_2_ = (short)((uint)uStack_24 >> 0x10);
        uStack_14 = CONCAT22(uStack_14._2_2_,sVar4);
        (**(code **)(iVar3 + 0x3c))
                  ((int)*(short *)(iVar3 + 0x38) + *(int *)(param_1 + 8),(int)sVar4,
                   (int)uStack_14._2_2_,uStack_20 & 0xffff,uStack_20 >> 0x10);
        iVar3 = *(int *)(param_1 + 8);
        uStack_1c = CONCAT22(uStack_1c._2_2_,sVar4);
        *(short *)(iVar3 + 0x82) = sVar4;
        *(undefined2 *)(iVar3 + 0x84) = uStack_1c._2_2_;
        uStack_28 = (undefined2)uStack_18;
        *(undefined2 *)(iVar3 + 0x86) = uStack_28;
        uStack_26 = (undefined2)((uint)uStack_18 >> 0x10);
        *(undefined2 *)(iVar3 + 0x88) = uStack_26;
      }
      FUN_ram_0004cd38(*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


/* ---- disassembly ----
ram:000642ac  addi -0x30,sp,sp
ram:000642b0  st.w lp,0x2c[sp]
ram:000642b4  st.w r28,0x28[sp]
ram:000642b8  st.w r29,0x24[sp]
ram:000642bc  mov r6,r29
ram:000642be  ld.w 0x8[r29],r11
ram:000642c2  mov r7,r28
ram:000642c4  zxb r28
ram:000642c6  cmp r0,r11
ram:000642c8  bne 0x000642ce
ram:000642ca  jr 0x00064444
ram:000642ce  LAB_ram_000642ce: ld.w 0x4[r29],r10
ram:000642d2  add -0x9,r10
ram:000642d4  cmp 0x3,r10
ram:000642d6  bc 0x000642dc
ram:000642d8  be 0x00064316
ram:000642da  br 0x00064320
ram:000642dc  LAB_ram_000642dc: jarl 0x00050d76,lp
ram:000642e0  mov r10,r6
ram:000642e2  mov 0x8,r7
ram:000642e4  jarl 0x0002ed06,lp
ram:000642e8  ld.hu 0xc[r29],r8
ram:000642ec  mov 0xd0eb8,r6
ram:000642f2  mov r28,r7
ram:000642f4  jarl 0x0002ed62,lp
ram:000642f8  ld.w 0x8[r29],r6
ram:000642fc  mov 0x1,r8
ram:000642fe  movea 0xc,r29,r7
ram:00064302  jarl 0x000614c6,lp
ram:00064306  ld.w 0x8[r29],r15
ram:0006430a  cmp r0,r28
ram:0006430c  setfe r10
ram:00064310  st.b r10,0x69[r15]
ram:00064314  br 0x00064320
ram:00064316  LAB_ram_00064316: cmp r0,r28
ram:00064318  setfe r10
ram:0006431c  st.b r10,0x69[r11]
ram:00064320  LAB_ram_00064320: cmp r0,r28
ram:00064322  bne 0x00064328
ram:00064324  jr 0x00064444
ram:00064328  LAB_ram_00064328: ld.w 0x8[r29],r12
ram:0006432c  ld.w 0x2c[r12],r11
ram:00064330  ld.h 0x48[r11],r10
ram:00064334  ld.w 0x4c[r11],r17
ram:00064338  movea 0xc,sp,r6
ram:0006433c  mov 0x64348,lp
ram:00064342  mov r10,r7
ram:00064344  add r12,r7
ram:00064346  jmp [r17]
ram:00064348  ld.w 0xc[sp],r14
ram:0006434c  ld.w 0x10[sp],r13
ram:00064350  st.w r14,0x1c[sp]
ram:00064354  st.w r13,0x20[sp]
ram:00064358  ld.w 0x8[r29],r13
ram:0006435c  ld.h 0x82[r13],r10
ram:00064360  st.h r10,0x14[sp]
ram:00064364  ld.h 0x84[r13],r17
ram:00064368  st.h r17,0x16[sp]
ram:0006436c  ld.h 0x86[r13],r16
ram:00064370  st.h r16,0x18[sp]
ram:00064374  ld.h 0x88[r13],r15
ram:00064378  st.h r15,0x1a[sp]
ram:0006437c  ld.w 0x4[r29],r10
ram:00064380  add -0x9,r10
ram:00064382  cmp 0x2,r10
ram:00064384  bh 0x0006443c
ram:00064386  ld.bu 0x8b[r13],r10
ram:0006438a  cmp r0,r10
ram:0006438c  be 0x00064394
ram:0006438e  cmp 0x2,r10
ram:00064390  be 0x000643b0
ram:00064392  br 0x000643c4
ram:00064394  LAB_ram_00064394: ld.hu 0x18[sp],r14
ram:00064398  ld.hu 0x12[r29],r13
ram:0006439c  ld.h 0x10[r29],r12
ram:000643a0  sub r13,r14
ram:000643a2  mov r14,r10
ram:000643a4  shr 0x1f,r10
ram:000643a6  add r10,r14
ram:000643a8  sar 0x1,r14
ram:000643aa  subr r12,r14
ram:000643ac  sxh r14
ram:000643ae  br 0x000643c8
ram:000643b0  LAB_ram_000643b0: ld.hu 0x18[sp],r13
ram:000643b4  ld.hu 0x12[r29],r12
ram:000643b8  ld.h 0x10[r29],r14
ram:000643bc  add r13,r12
ram:000643be  sub r12,r14
ram:000643c0  sxh r14
ram:000643c2  br 0x000643c8
ram:000643c4  LAB_ram_000643c4: ld.h 0x10[r29],r14
ram:000643c8  LAB_ram_000643c8: ld.w 0x8[r29],r11
ram:000643cc  mov r14,r28
ram:000643ce  sxh r28
ram:000643d0  mov r28,r15
ram:000643d2  ld.w 0x2c[r11],r10
ram:000643d6  st.h r14,0x1c[sp]
ram:000643da  mov r15,r7
ram:000643dc  ld.h 0x38[r10],r16
ram:000643e0  ld.h 0x1e[sp],r14
ram:000643e4  ld.hu 0x22[sp],r12
ram:000643e8  ld.hu 0x20[sp],r13
ram:000643ec  mov r16,r6
ram:000643ee  add r11,r6
ram:000643f0  st.w r12,0x0[sp]
ram:000643f4  ld.w 0x3c[r10],r11
ram:000643f8  mov r14,r8
ram:000643fa  mov r13,r9
ram:000643fc  mov 0x64404,lp
ram:00064402  jmp [r11]
ram:00064404  ld.w 0x8[r29],r10
ram:00064408  st.h r28,0x14[sp]
ram:0006440c  ld.w 0x14[sp],r15
ram:00064410  ld.w 0x18[sp],r14
ram:00064414  st.w r15,0x4[sp]
ram:00064418  movea 0x82,r10,r12
ram:0006441c  st.w r14,0x8[sp]
ram:00064420  st.h r15,0x82[r10]
ram:00064424  ld.h 0x6[sp],r10
ram:00064428  st.h r10,0x2[r12]
ram:0006442c  ld.h 0x8[sp],r17
ram:00064430  st.h r17,0x4[r12]
ram:00064434  ld.h 0xa[sp],r16
ram:00064438  st.h r16,0x6[r12]
ram:0006443c  LAB_ram_0006443c: ld.w 0x8[r29],r6
ram:00064440  jarl 0x0004cd38,lp
ram:00064444  LAB_ram_00064444: ld.w 0x28[sp],r28
ram:00064448  ld.w 0x24[sp],r29
ram:0006444c  ld.w 0x2c[sp],lp
ram:00064450  addi 0x30,sp,sp
ram:00064454  jmp [lp]
*/
