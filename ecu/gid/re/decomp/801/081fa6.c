// FUN_ram_00081fa6 @ ram:00081fa6  (678 bytes)

void FUN_ram_00081fa6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_ram_00073590();
  iVar2 = FUN_ram_00074bee(uVar1);
  uVar1 = FUN_ram_000bf890(*(undefined4 *)(iVar2 + 0xd4));
  FUN_ram_0002ea78(0xf,8);
  uVar5 = FUN_ram_000bf788(uVar1);
  uVar5 = FUN_ram_000bfd82(0,0x408f4000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = FUN_ram_000bf9f8((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  log_printf("CRange::ConsumptionSince500ms = %d",uVar3);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    iVar2 = FUN_ram_0007c220(param_1 + 0x4cc);
    *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) + iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  FUN_ram_0002ea78(0xf,8);
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    pcVar4 = "false";
  }
  else {
    pcVar4 = "true";
  }
  log_printf("CRange::RFC = %s ",pcVar4);
  iVar2 = FUN_ram_0007bda8(param_1 + 0x68);
  if (iVar2 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x480);
    iVar2 = FUN_ram_000c0750(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar3 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x480),uVar3);
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x47c);
    iVar2 = FUN_ram_000c0750(uVar1,uVar3);
    if (iVar2 < 0) {
      uVar3 = uVar1;
    }
    uVar1 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x47c),uVar3);
    *(undefined4 *)(param_1 + 0x47c) = uVar1;
  }
  else {
    uVar3 = CRange_calc_tank_content(param_1);
    uVar3 = FUN_ram_0008241c(param_1,uVar3);
    uVar3 = FUN_ram_00081e7c(param_1,uVar3,*(undefined4 *)(param_1 + 0x480),1,
                             *(undefined1 *)(param_1 + 0x484));
    *(undefined4 *)(param_1 + 0x480) = uVar3;
    if (*(char *)(param_1 + 0x4b0) == '\0') {
      if (0x30d3 < *(uint *)(param_1 + 0x4c0)) {
        uVar1 = FUN_ram_00081e7c(param_1,*(undefined4 *)(param_1 + 0x480),
                                 *(undefined4 *)(param_1 + 0x47c),*(undefined4 *)(param_1 + 0x4c0),
                                 *(undefined4 *)(param_1 + 0x488));
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
        *(undefined4 *)(param_1 + 0x4c0) = 0;
      }
      uVar1 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x48c));
      iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if (iVar2 < 0) {
        *(undefined1 *)(param_1 + 0x4b0) = 1;
        FUN_ram_000831d0(param_1,1,1);
        FUN_ram_0002ea78(0xf,8);
        log_printf("Entering RFC.");
      }
    }
    else {
      uVar3 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x490));
      iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x480),uVar3);
      if (iVar2 < 1) {
        uVar3 = *(undefined4 *)(param_1 + 0x47c);
        iVar2 = FUN_ram_000c0750(uVar1,uVar3);
        if (iVar2 < 0) {
          uVar3 = uVar1;
        }
        uVar1 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x47c),uVar3);
        *(undefined4 *)(param_1 + 0x47c) = uVar1;
      }
      else {
        *(undefined1 *)(param_1 + 0x4b0) = 0;
        FUN_ram_000831d0(param_1,1,0);
        *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
        FUN_ram_0008314c(param_1);
        CRange_calc_range(param_1);
        FUN_ram_0002ea78(0xf,8);
        log_printf("Exit from RFC.");
        if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
          if ((*(int *)(param_1 + 0x54c) == 1) && (iVar2 = FUN_ram_0003a3a2(0x107,0,0), iVar2 == 0))
          {
            FUN_ram_0002ea78(0xf,1);
            log_printf("CRange::CalcDistTimeAveragedTankContent: CS_PostMessage failed");
          }
          *(undefined4 *)(param_1 + 0x54c) = 0;
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081fa6  addi -0x14,sp,sp
ram:00081faa  st.w lp,0x10[sp]
ram:00081fae  st.w r27,0xc[sp]
ram:00081fb2  st.w r28,0x8[sp]
ram:00081fb6  st.w r29,0x4[sp]
ram:00081fba  mov r6,r29
ram:00081fbc  mov 0x0,r28
ram:00081fbe  jarl 0x00073590,lp
ram:00081fc2  mov r10,r12
ram:00081fc4  mov r12,r6
ram:00081fc6  jarl 0x00074bee,lp
ram:00081fca  mov r10,r12
ram:00081fcc  ld.w 0xd4[r12],r12
ram:00081fd0  mov r12,r6
ram:00081fd2  jarl 0x000bf890,lp
ram:00081fd6  mov r10,r28
ram:00081fd8  mov 0xf,r6
ram:00081fda  mov 0x8,r7
ram:00081fdc  jarl 0x0002ea78,lp
ram:00081fe0  mov r28,r6
ram:00081fe2  jarl 0x000bf788,lp
ram:00081fe6  mov r10,r14
ram:00081fe8  mov r11,r15
ram:00081fea  mov 0x408f4000,r13
ram:00081ff0  mov 0x0,r12
ram:00081ff2  mov r14,r8
ram:00081ff4  mov r15,r9
ram:00081ff6  mov r12,r6
ram:00081ff8  mov r13,r7
ram:00081ffa  jarl 0x000bfd82,lp
ram:00081ffe  mov r10,r12
ram:00082000  mov r11,r13
ram:00082002  mov r12,r6
ram:00082004  mov r13,r7
ram:00082006  jarl 0x000bf9f8,lp
ram:0008200a  mov r10,r11
ram:0008200c  mov r11,r7
ram:0008200e  mov 0xd7668,r6
ram:00082014  jarl 0x0002eac0,lp
ram:00082018  ld.bu 0x4b0[r29],r16
ram:0008201c  cmp r0,r16
ram:0008201e  be 0x00082026
ram:00082020  st.w r0,0x4c0[r29]
ram:00082024  br 0x0008203a
ram:00082026  LAB_ram_00082026: movea 0x4cc,r29,r6
ram:0008202a  jarl 0x0007c220,lp
ram:0008202e  mov r10,r11
ram:00082030  ld.w 0x4c0[r29],r10
ram:00082034  add r11,r10
ram:00082036  st.w r10,0x4c0[r29]
ram:0008203a  LAB_ram_0008203a: mov 0xf,r6
ram:0008203c  mov 0x8,r7
ram:0008203e  jarl 0x0002ea78,lp
ram:00082042  ld.bu 0x4b0[r29],r15
ram:00082046  cmp r0,r15
ram:00082048  be 0x00082052
ram:0008204a  mov 0xd763c,r10
ram:00082050  br 0x00082058
ram:00082052  LAB_ram_00082052: mov 0xd7634,r10
ram:00082058  LAB_ram_00082058: mov r10,r7
ram:0008205a  mov 0xd7644,r6
ram:00082060  jarl 0x0002eac0,lp
ram:00082064  movea 0x68,r29,r6
ram:00082068  jarl 0x0007bda8,lp
ram:0008206c  cmp r0,r10
ram:0008206e  bne 0x00082074
ram:00082070  jr 0x000821e6
ram:00082074  LAB_ram_00082074: mov r29,r6
ram:00082076  jarl 0x0008224c,lp
ram:0008207a  mov r29,r6
ram:0008207c  mov r10,r7
ram:0008207e  jarl 0x0008241c,lp
ram:00082082  mov r29,r6
ram:00082084  mov r10,r7
ram:00082086  ld.w 0x480[r29],r8
ram:0008208a  ld.bu 0x484[r29],r14
ram:0008208e  st.w r14,0x0[sp]
ram:00082092  mov 0x1,r9
ram:00082094  jarl 0x00081e7c,lp
ram:00082098  mov r10,r11
ram:0008209a  st.w r11,0x480[r29]
ram:0008209e  ld.bu 0x4b0[r29],r13
ram:000820a2  cmp r0,r13
ram:000820a4  be 0x0008217a
ram:000820a6  ld.w 0x490[r29],r11
ram:000820aa  mov r11,r6
ram:000820ac  jarl 0x000bf890,lp
ram:000820b0  mov r10,r11
ram:000820b2  ld.w 0x480[r29],r12
ram:000820b6  mov r11,r7
ram:000820b8  mov r12,r6
ram:000820ba  jarl 0x000c0750,lp
ram:000820be  mov r10,r11
ram:000820c0  cmp r0,r11
ram:000820c2  ble 0x00082150
ram:000820c4  st.b r0,0x4b0[r29]
ram:000820c8  mov r29,r6
ram:000820ca  mov 0x1,r7
ram:000820cc  mov 0x0,r8
ram:000820ce  jarl 0x000831d0,lp
ram:000820d2  ld.w 0x480[r29],r12
ram:000820d6  st.w r12,0x47c[r29]
ram:000820da  mov r29,r6
ram:000820dc  jarl 0x0008314c,lp
ram:000820e0  mov r29,r6
ram:000820e2  jarl 0x0008154e,lp
ram:000820e6  mov 0xf,r6
ram:000820e8  mov 0x8,r7
ram:000820ea  jarl 0x0002ea78,lp
ram:000820ee  mov 0xd768c,r6
ram:000820f4  jarl 0x0002eac0,lp
ram:000820f8  movea 0x544,r29,r10
ram:000820fc  addi 0x8,r10,r11
ram:00082100  ld.bu 0x4[r11],r16
ram:00082104  ld.w 0x70[r29],r15
ram:00082108  cmp r16,r15
ram:0008210a  bh 0x00082110
ram:0008210c  jr 0x00082236
ram:00082110  LAB_ram_00082110: movea 0x544,r29,r13
ram:00082114  addi 0x8,r13,r14
ram:00082118  ld.w 0x0[r14],r12
ram:0008211c  cmp 0x1,r12
ram:0008211e  bne 0x00082142
ram:00082120  movea 0x107,r0,r6
ram:00082124  mov 0x0,r7
ram:00082126  mov 0x0,r8
ram:00082128  jarl 0x0003a3a2,lp
ram:0008212c  cmp r0,r10
ram:0008212e  bne 0x00082142
ram:00082130  mov 0xf,r6
ram:00082132  mov 0x1,r7
ram:00082134  jarl 0x0002ea78,lp
ram:00082138  mov 0xd769c,r6
ram:0008213e  jarl 0x0002eac0,lp
ram:00082142  LAB_ram_00082142: movea 0x544,r29,r10
ram:00082146  addi 0x8,r10,r11
ram:0008214a  st.w r0,0x0[r11]
ram:0008214e  br 0x00082236
ram:00082150  LAB_ram_00082150: ld.w 0x47c[r29],r11
ram:00082154  mov r11,r27
ram:00082156  mov r27,r7
ram:00082158  mov r28,r6
ram:0008215a  jarl 0x000c0750,lp
ram:0008215e  mov r10,r11
ram:00082160  cmp r0,r11
ram:00082162  bge 0x00082166
ram:00082164  mov r28,r27
ram:00082166  LAB_ram_00082166: ld.w 0x47c[r29],r11
ram:0008216a  mov r27,r7
ram:0008216c  mov r11,r6
ram:0008216e  jarl 0x000c0544,lp
ram:00082172  mov r10,r11
ram:00082174  st.w r11,0x47c[r29]
ram:00082178  br 0x00082236
ram:0008217a  LAB_ram_0008217a: ld.w 0x4c0[r29],r16
ram:0008217e  addi -0x30d4,r16,r0
ram:00082182  bnc 0x000821a8
ram:00082184  mov r29,r6
ram:00082186  ld.w 0x480[r29],r7
ram:0008218a  ld.w 0x47c[r29],r8
ram:0008218e  ld.w 0x4c0[r29],r9
ram:00082192  ld.w 0x488[r29],r15
ram:00082196  st.w r15,0x0[sp]
ram:0008219a  jarl 0x00081e7c,lp
ram:0008219e  mov r10,r11
ram:000821a0  st.w r11,0x47c[r29]
ram:000821a4  st.w r0,0x4c0[r29]
ram:000821a8  LAB_ram_000821a8: ld.w 0x48c[r29],r11
ram:000821ac  mov r11,r6
ram:000821ae  jarl 0x000bf890,lp
ram:000821b2  ld.w 0x47c[r29],r11
ram:000821b6  mov r10,r7
ram:000821b8  mov r11,r6
ram:000821ba  jarl 0x000c0750,lp
ram:000821be  cmp r0,r10
ram:000821c0  bge 0x00082236
ram:000821c2  mov 0x1,r14
ram:000821c4  st.b r14,0x4b0[r29]
ram:000821c8  mov r29,r6
ram:000821ca  mov 0x1,r7
ram:000821cc  mov 0x1,r8
ram:000821ce  jarl 0x000831d0,lp
ram:000821d2  mov 0xf,r6
ram:000821d4  mov 0x8,r7
ram:000821d6  jarl 0x0002ea78,lp
ram:000821da  mov 0xd7658,r6
ram:000821e0  jarl 0x0002eac0,lp
ram:000821e4  br 0x00082236
ram:000821e6  LAB_ram_000821e6: ld.w 0x480[r29],r11
ram:000821ea  mov r11,r27
ram:000821ec  mov r27,r7
ram:000821ee  mov r28,r6
ram:000821f0  jarl 0x000c0750,lp
ram:000821f4  mov r10,r11
ram:000821f6  cmp r0,r11
ram:000821f8  bge 0x000821fc
ram:000821fa  mov r28,r27
ram:000821fc  LAB_ram_000821fc: ld.w 0x480[r29],r11
ram:00082200  mov r27,r7
ram:00082202  mov r11,r6
ram:00082204  jarl 0x000c0544,lp
ram:00082208  mov r10,r11
ram:0008220a  st.w r11,0x480[r29]
ram:0008220e  ld.w 0x47c[r29],r11
ram:00082212  mov r11,r27
ram:00082214  mov r27,r7
ram:00082216  mov r28,r6
ram:00082218  jarl 0x000c0750,lp
ram:0008221c  mov r10,r11
ram:0008221e  cmp r0,r11
ram:00082220  bge 0x00082224
ram:00082222  mov r28,r27
ram:00082224  LAB_ram_00082224: ld.w 0x47c[r29],r11
ram:00082228  mov r27,r7
ram:0008222a  mov r11,r6
ram:0008222c  jarl 0x000c0544,lp
ram:00082230  mov r10,r11
ram:00082232  st.w r11,0x47c[r29]
ram:00082236  LAB_ram_00082236: ld.w 0x10[sp],lp
ram:0008223a  ld.w 0x4[sp],r29
ram:0008223e  ld.w 0x8[sp],r28
ram:00082242  ld.w 0xc[sp],r27
ram:00082246  addi 0x14,sp,sp
ram:0008224a  jmp [lp]
*/
