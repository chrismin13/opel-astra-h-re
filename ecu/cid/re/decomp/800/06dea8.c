// FuRuCom_SendFude @ ram:0006dea8  (576 bytes)

/* Sends a data exchange buffer: local units by message 0x6D (Main), 0x64 (BC), 0x65 (Settings),
   others over ISO-TP to node 1 / 7 / 8; two buffers per node, busy ones are stolen after 5 s */

bool FuRuCom_SendFude(int *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char cStack_25;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  bVar2 = false;
  puVar5 = (undefined1 *)0x0;
  piStack_1c = (int *)0x0;
  piStack_18 = (int *)0x0;
  if (*param_1 == 0) {
    bVar2 = true;
  }
  else {
    uVar1 = *(undefined1 *)(*param_1 + 2);
    piVar3 = &iStack_20;
    piStack_14 = param_1;
    iVar4 = furucomm_node_info(uVar1,&cStack_25);
    if (iVar4 == 0) {
      bVar2 = false;
    }
    else if (cStack_25 == '\0') {
      puVar6 = (undefined1 *)0x6df7e;
      iVar4 = furucomm_user_of_node(uVar1,&iStack_24);
      if (iVar4 == 0) {
        bVar2 = false;
      }
      else {
        if (iStack_24 == 1) {
          FuRuCom_NextFudeSlot(1,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e7;
          puVar6 = &DAT_ram_010826e4;
          param_4 = &DAT_ram_010826ec;
          piVar3 = (int *)&DAT_ram_01100640;
        }
        else if (iStack_24 == 7) {
          FuRuCom_NextFudeSlot(7,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e8;
          puVar6 = &DAT_ram_010826e5;
          param_4 = &DAT_ram_010826fc;
          piVar3 = (int *)&DAT_ram_0110067c;
        }
        else if (iStack_24 == 8) {
          FuRuCom_NextFudeSlot(8,&piStack_1c,&piStack_18);
          puVar5 = &DAT_ram_010826e9;
          puVar6 = &DAT_ram_010826e6;
          param_4 = &DAT_ram_0108270c;
          piVar3 = (int *)&DAT_ram_011006b8;
        }
        else {
          bVar2 = true;
        }
        if (!bVar2) {
          if (((piStack_18 == (int *)0x0) || (piStack_1c == (int *)0x0)) ||
             ((*piStack_1c != 0 && ((uint)(DAT_ram_010d3fac - *piStack_18) < 0x1389)))) {
            bVar2 = true;
          }
          else {
            *piStack_1c = (int)piStack_14;
            *piStack_18 = DAT_ram_010d3fac;
            if (piVar3[2] == 0) {
              *puVar5 = *puVar6;
              *(undefined4 *)(param_4 + 2) = *(undefined4 *)*piStack_1c;
              param_4[4] = *(undefined2 *)(*piStack_1c + 4);
              *param_4 = *(undefined2 *)(*piStack_1c + 4);
              tp_send(piVar3,param_4);
            }
          }
        }
      }
    }
    else {
      if (iStack_20 == 5) {
        cs_post_message(0x6d,&piStack_14,4);
      }
      else if (iStack_20 == 0xf) {
        cs_post_message(100,&piStack_14,4);
      }
      else if (iStack_20 == 6) {
        cs_post_message(0x65,&piStack_14,4);
      }
      bVar2 = false;
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0006dea8  addi -0x28,sp,sp
ram:0006deac  st.w lp,0x24[sp]
ram:0006deb0  st.w r27,0x20[sp]
ram:0006deb4  st.w r28,0x1c[sp]
ram:0006deb8  st.w r29,0x18[sp]
ram:0006debc  st.w r6,0x14[sp]
ram:0006dec0  mov 0x0,r29
ram:0006dec2  mov 0x0,r28
ram:0006dec4  st.w r0,0xc[sp]
ram:0006dec8  st.w r0,0x10[sp]
ram:0006decc  ld.w 0x14[sp],r17
ram:0006ded0  ld.w 0x0[r17],r16
ram:0006ded4  cmp r0,r16
ram:0006ded6  bne 0x0006dedc
ram:0006ded8  jr 0x0006e0c8
ram:0006dedc  LAB_ram_0006dedc: ld.w 0x14[sp],r14
ram:0006dee0  ld.w 0x0[r14],r15
ram:0006dee4  add 0x2,r15
ram:0006dee6  ld.bu 0x0[r15],r27
ram:0006deea  mov r27,r13
ram:0006deec  zxb r13
ram:0006deee  mov r13,r12
ram:0006def0  mov r12,r6
ram:0006def2  movea 0x3,sp,r7
ram:0006def6  movea 0x8,sp,r8
ram:0006defa  jarl 0x0006cdf4,lp
ram:0006defe  mov r10,r11
ram:0006df00  cmp r0,r11
ram:0006df02  bne 0x0006df08
ram:0006df04  jr 0x0006e0c4
ram:0006df08  LAB_ram_0006df08: ld.bu 0x3[sp],r11
ram:0006df0c  cmp r0,r11
ram:0006df0e  be 0x0006df74
ram:0006df10  ld.w 0x8[sp],r10
ram:0006df14  cmp 0x5,r10
ram:0006df16  bne 0x0006df2c
ram:0006df18  movea 0x14,sp,r7
ram:0006df1c  movea 0x6d,r0,r6
ram:0006df20  mov 0x4,r8
ram:0006df22  jarl 0x00039be2,lp
ram:0006df26  mov r10,r11
ram:0006df28  mov r11,r28
ram:0006df2a  br 0x0006df62
ram:0006df2c  LAB_ram_0006df2c: ld.w 0x8[sp],r17
ram:0006df30  cmp 0xf,r17
ram:0006df32  bne 0x0006df48
ram:0006df34  movea 0x14,sp,r7
ram:0006df38  movea 0x64,r0,r6
ram:0006df3c  mov 0x4,r8
ram:0006df3e  jarl 0x00039be2,lp
ram:0006df42  mov r10,r11
ram:0006df44  mov r11,r28
ram:0006df46  br 0x0006df62
ram:0006df48  LAB_ram_0006df48: ld.w 0x8[sp],r16
ram:0006df4c  cmp 0x6,r16
ram:0006df4e  bne 0x0006df62
ram:0006df50  movea 0x14,sp,r7
ram:0006df54  movea 0x65,r0,r6
ram:0006df58  mov 0x4,r8
ram:0006df5a  jarl 0x00039be2,lp
ram:0006df5e  mov r10,r11
ram:0006df60  mov r11,r28
ram:0006df62  LAB_ram_0006df62: mov r28,r15
ram:0006df64  cmp r0,r15
ram:0006df66  be 0x0006df6c
ram:0006df68  mov 0x0,r11
ram:0006df6a  br 0x0006df6e
ram:0006df6c  LAB_ram_0006df6c: mov 0x2,r11
ram:0006df6e  LAB_ram_0006df6e: mov r11,r29
ram:0006df70  jr 0x0006e0ca
ram:0006df74  LAB_ram_0006df74: mov r27,r6
ram:0006df76  movea 0x4,sp,r7
ram:0006df7a  jarl 0x0006ce80,lp
ram:0006df7e  LAB_ram_0006df7e: mov r10,r11
ram:0006df80  cmp r0,r11
ram:0006df82  bne 0x0006df88
ram:0006df84  jr 0x0006e0c0
ram:0006df88  LAB_ram_0006df88: ld.w 0x4[sp],r11
ram:0006df8c  cmp 0x1,r11
ram:0006df8e  be 0x0006df9a
ram:0006df90  cmp 0x7,r11
ram:0006df92  be 0x0006dfc4
ram:0006df94  cmp 0x8,r11
ram:0006df96  be 0x0006dfee
ram:0006df98  br 0x0006e018
ram:0006df9a  LAB_ram_0006df9a: ld.w 0x4[sp],r6
ram:0006df9e  movea 0xc,sp,r7
ram:0006dfa2  movea 0x10,sp,r8
ram:0006dfa6  jarl 0x0006e858,lp
ram:0006dfaa  mov 0x10826e7,r28
ram:0006dfb0  mov 0x10826e4,lp
ram:0006dfb6  mov 0x10826ec,r9
ram:0006dfbc  mov 0x1100640,r8
ram:0006dfc2  br 0x0006e01a
ram:0006dfc4  LAB_ram_0006dfc4: ld.w 0x4[sp],r6
ram:0006dfc8  movea 0xc,sp,r7
ram:0006dfcc  movea 0x10,sp,r8
ram:0006dfd0  jarl 0x0006e858,lp
ram:0006dfd4  mov 0x10826e8,r28
ram:0006dfda  mov 0x10826e5,lp
ram:0006dfe0  mov 0x10826fc,r9
ram:0006dfe6  mov 0x110067c,r8
ram:0006dfec  br 0x0006e01a
ram:0006dfee  LAB_ram_0006dfee: ld.w 0x4[sp],r6
ram:0006dff2  movea 0xc,sp,r7
ram:0006dff6  movea 0x10,sp,r8
ram:0006dffa  jarl 0x0006e858,lp
ram:0006dffe  mov 0x10826e9,r28
ram:0006e004  mov 0x10826e6,lp
ram:0006e00a  mov 0x108270c,r9
ram:0006e010  mov 0x11006b8,r8
ram:0006e016  br 0x0006e01a
ram:0006e018  LAB_ram_0006e018: mov 0x1,r29
ram:0006e01a  LAB_ram_0006e01a: mov r29,r14
ram:0006e01c  cmp r0,r14
ram:0006e01e  bne 0x0006e0ca
ram:0006e020  ld.w 0x10[sp],r13
ram:0006e024  cmp r0,r13
ram:0006e026  be 0x0006e0bc
ram:0006e028  ld.w 0xc[sp],r12
ram:0006e02c  cmp r0,r12
ram:0006e02e  be 0x0006e0bc
ram:0006e030  ld.w 0xc[sp],r11
ram:0006e034  ld.w 0x0[r11],r10
ram:0006e038  cmp r0,r10
ram:0006e03a  be 0x0006e056
ram:0006e03c  ld.w 0x10[sp],r17
ram:0006e040  movhi 0x10d,r0,r15
ram:0006e044  ld.w 0x3fac[r15],r15
ram:0006e048  ld.w 0x0[r17],r14
ram:0006e04c  mov r15,r16
ram:0006e04e  sub r14,r16
ram:0006e050  addi -0x1389,r16,r0
ram:0006e054  bnc 0x0006e0bc
ram:0006e056  LAB_ram_0006e056: ld.w 0xc[sp],r13
ram:0006e05a  ld.w 0x14[sp],r12
ram:0006e05e  st.w r12,0x0[r13]
ram:0006e062  ld.w 0x10[sp],r11
ram:0006e066  movhi 0x10d,r0,r10
ram:0006e06a  ld.w 0x3fac[r10],r10
ram:0006e06e  st.w r10,0x0[r11]
ram:0006e072  ld.w 0x8[r8],r17
ram:0006e076  cmp r0,r17
ram:0006e078  bne 0x0006e0ca
ram:0006e07a  ld.bu 0x0[lp],r16
ram:0006e07e  st.b r16,0x0[r28]
ram:0006e082  ld.w 0xc[sp],r15
ram:0006e086  ld.w 0x0[r15],r14
ram:0006e08a  ld.w 0x0[r14],r13
ram:0006e08e  st.w r13,0x4[r9]
ram:0006e092  ld.w 0xc[sp],r12
ram:0006e096  ld.w 0x0[r12],r11
ram:0006e09a  ld.hu 0x4[r11],r10
ram:0006e09e  st.h r10,0x8[r9]
ram:0006e0a2  ld.w 0xc[sp],r17
ram:0006e0a6  ld.w 0x0[r17],r16
ram:0006e0aa  ld.hu 0x4[r16],r15
ram:0006e0ae  st.h r15,0x0[r9]
ram:0006e0b2  mov r8,r6
ram:0006e0b4  mov r9,r7
ram:0006e0b6  jarl 0x00022b06,lp
ram:0006e0ba  br 0x0006e0ca
ram:0006e0bc  LAB_ram_0006e0bc: mov 0x3,r29
ram:0006e0be  br 0x0006e0ca
ram:0006e0c0  LAB_ram_0006e0c0: mov 0x2,r29
ram:0006e0c2  br 0x0006e0ca
ram:0006e0c4  LAB_ram_0006e0c4: mov 0x2,r29
ram:0006e0c6  br 0x0006e0ca
ram:0006e0c8  LAB_ram_0006e0c8: mov 0x1,r29
ram:0006e0ca  LAB_ram_0006e0ca: mov r29,r14
ram:0006e0cc  mov r14,r11
ram:0006e0ce  zxb r11
ram:0006e0d0  mov r11,r10
ram:0006e0d2  ld.w 0x24[sp],lp
ram:0006e0d6  ld.w 0x18[sp],r29
ram:0006e0da  ld.w 0x1c[sp],r28
ram:0006e0de  ld.w 0x20[sp],r27
ram:0006e0e2  addi 0x28,sp,sp
ram:0006e0e6  jmp [lp]
*/
