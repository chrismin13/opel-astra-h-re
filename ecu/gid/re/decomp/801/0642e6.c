// FUN_ram_000642e6 @ ram:000642e6  (426 bytes)

void FUN_ram_000642e6(int param_1,char param_2)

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
      uVar2 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar2,8);
      log_printf("CTypewriter::CCursorPosition::SetFocus(%d) (LENS_CONTROL, char(0x%x))",param_2,
                 *(undefined2 *)(param_1 + 0xc));
      FUN_ram_00061500(*(undefined4 *)(param_1 + 8),param_1 + 0xc,1);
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
      FUN_ram_0004cd5a(*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


/* ---- disassembly ----
ram:000642e6  addi -0x30,sp,sp
ram:000642ea  st.w lp,0x2c[sp]
ram:000642ee  st.w r28,0x28[sp]
ram:000642f2  st.w r29,0x24[sp]
ram:000642f6  mov r6,r29
ram:000642f8  ld.w 0x8[r29],r11
ram:000642fc  mov r7,r28
ram:000642fe  zxb r28
ram:00064300  cmp r0,r11
ram:00064302  bne 0x00064308
ram:00064304  jr 0x0006447e
ram:00064308  LAB_ram_00064308: ld.w 0x4[r29],r10
ram:0006430c  add -0x9,r10
ram:0006430e  cmp 0x3,r10
ram:00064310  bc 0x00064316
ram:00064312  be 0x00064350
ram:00064314  br 0x0006435a
ram:00064316  LAB_ram_00064316: jarl 0x00050d98,lp
ram:0006431a  mov r10,r6
ram:0006431c  mov 0x8,r7
ram:0006431e  jarl 0x0002ea64,lp
ram:00064322  ld.hu 0xc[r29],r8
ram:00064326  mov 0xd1edc,r6
ram:0006432c  mov r28,r7
ram:0006432e  jarl 0x0002eac0,lp
ram:00064332  ld.w 0x8[r29],r6
ram:00064336  mov 0x1,r8
ram:00064338  movea 0xc,r29,r7
ram:0006433c  jarl 0x00061500,lp
ram:00064340  ld.w 0x8[r29],r15
ram:00064344  cmp r0,r28
ram:00064346  setfe r10
ram:0006434a  st.b r10,0x69[r15]
ram:0006434e  br 0x0006435a
ram:00064350  LAB_ram_00064350: cmp r0,r28
ram:00064352  setfe r10
ram:00064356  st.b r10,0x69[r11]
ram:0006435a  LAB_ram_0006435a: cmp r0,r28
ram:0006435c  bne 0x00064362
ram:0006435e  jr 0x0006447e
ram:00064362  LAB_ram_00064362: ld.w 0x8[r29],r12
ram:00064366  ld.w 0x2c[r12],r11
ram:0006436a  ld.h 0x48[r11],r10
ram:0006436e  ld.w 0x4c[r11],r17
ram:00064372  movea 0xc,sp,r6
ram:00064376  mov 0x64382,lp
ram:0006437c  mov r10,r7
ram:0006437e  add r12,r7
ram:00064380  jmp [r17]
ram:00064382  ld.w 0xc[sp],r14
ram:00064386  ld.w 0x10[sp],r13
ram:0006438a  st.w r14,0x1c[sp]
ram:0006438e  st.w r13,0x20[sp]
ram:00064392  ld.w 0x8[r29],r13
ram:00064396  ld.h 0x82[r13],r10
ram:0006439a  st.h r10,0x14[sp]
ram:0006439e  ld.h 0x84[r13],r17
ram:000643a2  st.h r17,0x16[sp]
ram:000643a6  ld.h 0x86[r13],r16
ram:000643aa  st.h r16,0x18[sp]
ram:000643ae  ld.h 0x88[r13],r15
ram:000643b2  st.h r15,0x1a[sp]
ram:000643b6  ld.w 0x4[r29],r10
ram:000643ba  add -0x9,r10
ram:000643bc  cmp 0x2,r10
ram:000643be  bh 0x00064476
ram:000643c0  ld.bu 0x8b[r13],r10
ram:000643c4  cmp r0,r10
ram:000643c6  be 0x000643ce
ram:000643c8  cmp 0x2,r10
ram:000643ca  be 0x000643ea
ram:000643cc  br 0x000643fe
ram:000643ce  LAB_ram_000643ce: ld.hu 0x18[sp],r14
ram:000643d2  ld.hu 0x12[r29],r13
ram:000643d6  ld.h 0x10[r29],r12
ram:000643da  sub r13,r14
ram:000643dc  mov r14,r10
ram:000643de  shr 0x1f,r10
ram:000643e0  add r10,r14
ram:000643e2  sar 0x1,r14
ram:000643e4  subr r12,r14
ram:000643e6  sxh r14
ram:000643e8  br 0x00064402
ram:000643ea  LAB_ram_000643ea: ld.hu 0x18[sp],r13
ram:000643ee  ld.hu 0x12[r29],r12
ram:000643f2  ld.h 0x10[r29],r14
ram:000643f6  add r13,r12
ram:000643f8  sub r12,r14
ram:000643fa  sxh r14
ram:000643fc  br 0x00064402
ram:000643fe  LAB_ram_000643fe: ld.h 0x10[r29],r14
ram:00064402  LAB_ram_00064402: ld.w 0x8[r29],r11
ram:00064406  mov r14,r28
ram:00064408  sxh r28
ram:0006440a  mov r28,r15
ram:0006440c  ld.w 0x2c[r11],r10
ram:00064410  st.h r14,0x1c[sp]
ram:00064414  mov r15,r7
ram:00064416  ld.h 0x38[r10],r16
ram:0006441a  ld.h 0x1e[sp],r14
ram:0006441e  ld.hu 0x22[sp],r12
ram:00064422  ld.hu 0x20[sp],r13
ram:00064426  mov r16,r6
ram:00064428  add r11,r6
ram:0006442a  st.w r12,0x0[sp]
ram:0006442e  ld.w 0x3c[r10],r11
ram:00064432  mov r14,r8
ram:00064434  mov r13,r9
ram:00064436  mov 0x6443e,lp
ram:0006443c  jmp [r11]
ram:0006443e  ld.w 0x8[r29],r10
ram:00064442  st.h r28,0x14[sp]
ram:00064446  ld.w 0x14[sp],r15
ram:0006444a  ld.w 0x18[sp],r14
ram:0006444e  st.w r15,0x4[sp]
ram:00064452  movea 0x82,r10,r12
ram:00064456  st.w r14,0x8[sp]
ram:0006445a  st.h r15,0x82[r10]
ram:0006445e  ld.h 0x6[sp],r10
ram:00064462  st.h r10,0x2[r12]
ram:00064466  ld.h 0x8[sp],r17
ram:0006446a  st.h r17,0x4[r12]
ram:0006446e  ld.h 0xa[sp],r16
ram:00064472  st.h r16,0x6[r12]
ram:00064476  LAB_ram_00064476: ld.w 0x8[r29],r6
ram:0006447a  jarl 0x0004cd5a,lp
ram:0006447e  LAB_ram_0006447e: ld.w 0x28[sp],r28
ram:00064482  ld.w 0x24[sp],r29
ram:00064486  ld.w 0x2c[sp],lp
ram:0006448a  addi 0x30,sp,sp
ram:0006448e  jmp [lp]
*/
