// FUN_ram_000bea18 @ ram:000bea18  (314 bytes)

uint * FUN_ram_000bea18(uint param_1)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar7 = param_1 + 0xb & 0xfffffff8;
  if (uVar7 < param_1) {
    puVar4 = (uint *)0x0;
  }
  else {
    if (uVar7 < 0x10) {
      uVar7 = 0x10;
    }
    puVar8 = *(uint **)(unaff_gp + 0x3d500);
    if (*(uint **)(unaff_gp + 0x3d500) == (uint *)0x0) {
      *(undefined4 *)(unaff_gp + 0x3d4f8) = 0;
      iVar1 = unaff_gp + 0x3d50c;
      *(int *)(unaff_gp + 0x3d500) = iVar1;
      *(int *)(unaff_gp + 0x3d50c) = iVar1;
      *(int *)(unaff_gp + 0x3d510) = iVar1;
      *(undefined4 *)(unaff_gp + 0x3d508) = 0;
      puVar8 = *(uint **)(unaff_gp + 0x3d500);
    }
    while( true ) {
      puVar9 = (uint *)*puVar8;
      uVar5 = puVar9[-1];
      if (uVar7 <= uVar5) break;
      puVar4 = *(uint **)(unaff_gp + 0x3d500);
      puVar8 = puVar9;
      if (puVar9 == puVar4) {
        iVar1 = FUN_ram_000be918(uVar7,0);
        if (iVar1 == 0) {
          puVar9 = (uint *)*puVar9;
          do {
            puVar3 = puVar9;
            puVar9 = (uint *)*puVar3;
            if (puVar9 <= puVar3) break;
          } while (puVar9 != (uint *)(unaff_gp + 0x3d50cU));
          iVar1 = FUN_ram_000be918(uVar7 - puVar3[-1],1);
          if (iVar1 == 0) {
            return (uint *)0x0;
          }
        }
        *(uint **)(unaff_gp + 0x3d500) = puVar4;
      }
    }
    uVar6 = *puVar9;
    *(uint **)(unaff_gp + 0x3d500) = puVar8;
    uVar2 = uVar5 - uVar7;
    puVar4 = puVar9;
    if (uVar2 < 0x10) {
      *puVar8 = uVar6;
      *(uint **)(uVar6 + 4) = puVar8;
    }
    else {
      bVar10 = uVar5 + (int)puVar9 != *(int *)(unaff_gp + 0x3d518);
      if (bVar10) {
        puVar4 = (uint *)(uVar2 + (int)puVar9);
      }
      else {
        puVar9 = (uint *)((int)puVar9 + uVar7);
      }
      puVar4[-1] = uVar7;
      puVar9[-1] = uVar2;
      if (!bVar10) {
        *puVar8 = (uint)puVar9;
        puVar9[1] = (uint)puVar8;
        *puVar9 = uVar6;
        *(uint **)(uVar6 + 4) = puVar9;
      }
    }
  }
  return puVar4;
}


/* ---- disassembly ----
ram:000bea18  addi -0x1c,sp,sp
ram:000bea1c  st.w lp,0x18[sp]
ram:000bea20  st.w r28,0x14[sp]
ram:000bea24  addi 0x14,sp,r28
ram:000bea28  st.w r25,0x10[sp]
ram:000bea2c  st.w r26,0xc[sp]
ram:000bea30  st.w r27,0x8[sp]
ram:000bea34  st.w r29,0x4[sp]
ram:000bea38  addi 0xb,r6,r27
ram:000bea3c  mov -0x8,r11
ram:000bea3e  and r11,r27
ram:000bea40  cmp r6,r27
ram:000bea42  bnc 0x000bea48
ram:000bea44  mov 0x0,r10
ram:000bea46  br 0x000beb34
ram:000bea48  LAB_ram_000bea48: addi -0x10,r27,r0
ram:000bea4c  bc 0x000bea52
ram:000bea4e  movea 0x10,r0,r27
ram:000bea52  LAB_ram_000bea52: movhi 0x4,gp,r26
ram:000bea56  movea -0x2b08,r26,r26
ram:000bea5a  ld.w 0x8[r26],r29
ram:000bea5e  cmp r0,r29
ram:000bea60  bne 0x000bea82
ram:000bea62  cmp r0,r29
ram:000bea64  bne 0x000bea7e
ram:000bea66  st.w r29,0x0[r26]
ram:000bea6a  addi 0x14,r26,r6
ram:000bea6e  st.w r6,0x8[r26]
ram:000bea72  st.w r6,0x14[r26]
ram:000bea76  st.w r6,0x18[r26]
ram:000bea7a  st.w r0,0x10[r26]
ram:000bea7e  LAB_ram_000bea7e: ld.w 0x8[r26],r29
ram:000bea82  LAB_ram_000bea82: mov r29,r7
ram:000bea84  ld.w 0x0[r29],r29
ram:000bea88  ld.w -0x4[r29],r9
ram:000bea8c  cmp r27,r9
ram:000bea8e  bc 0x000beae6
ram:000bea90  ld.w 0x0[r29],r10
ram:000bea94  st.w r7,0x8[r26]
ram:000bea98  mov r9,r6
ram:000bea9a  sub r27,r6
ram:000bea9c  addi -0x10,r6,r0
ram:000beaa0  bc 0x000beaae
ram:000beaa2  st.w r10,0x0[r7]
ram:000beaa6  st.w r7,0x4[r10]
ram:000beaaa  mov r29,r9
ram:000beaac  br 0x000beb32
ram:000beaae  LAB_ram_000beaae: ld.w 0x20[r26],r8
ram:000beab2  add r29,r9
ram:000beab4  cmp r8,r9
ram:000beab6  bne 0x000beac0
ram:000beab8  mov r29,r8
ram:000beaba  add r27,r29
ram:000beabc  mov 0x1,r11
ram:000beabe  br 0x000beac6
ram:000beac0  LAB_ram_000beac0: mov r6,r8
ram:000beac2  add r29,r8
ram:000beac4  mov 0x0,r11
ram:000beac6  LAB_ram_000beac6: mov r8,r9
ram:000beac8  st.w r27,-0x4[r8]
ram:000beacc  st.w r6,-0x4[r29]
ram:000bead0  cmp r0,r11
ram:000bead2  be 0x000beb32
ram:000bead4  st.w r29,0x0[r7]
ram:000bead8  st.w r7,0x4[r29]
ram:000beadc  st.w r10,0x0[r29]
ram:000beae0  st.w r29,0x4[r10]
ram:000beae4  br 0x000beb32
ram:000beae6  LAB_ram_000beae6: ld.w 0x8[r26],r6
ram:000beaea  cmp r6,r29
ram:000beaec  bne 0x000bea82
ram:000beaee  st.w r6,0x0[sp]
ram:000beaf2  mov r27,r25
ram:000beaf4  mov r25,r6
ram:000beaf6  mov 0x0,r7
ram:000beaf8  jarl 0x000be918,lp
ram:000beafc  cmp r0,r10
ram:000beafe  bne 0x000beb28
ram:000beb00  ld.w 0x0[r29],r7
ram:000beb04  LAB_ram_000beb04: mov r7,r8
ram:000beb06  ld.w 0x0[r8],r7
ram:000beb0a  cmp r7,r8
ram:000beb0c  bnc 0x000beb16
ram:000beb0e  movea 0x14,r26,r6
ram:000beb12  cmp r6,r7
ram:000beb14  bne 0x000beb04
ram:000beb16  LAB_ram_000beb16: ld.w -0x4[r8],r6
ram:000beb1a  mov 0x1,r7
ram:000beb1c  subr r25,r6
ram:000beb1e  jarl 0x000be918,lp
ram:000beb22  mov r10,r9
ram:000beb24  cmp r0,r9
ram:000beb26  be 0x000beb32
ram:000beb28  LAB_ram_000beb28: ld.w 0x0[sp],r14
ram:000beb2c  st.w r14,0x8[r26]
ram:000beb30  br 0x000bea82
ram:000beb32  LAB_ram_000beb32: mov r9,r10
ram:000beb34  LAB_ram_000beb34: ld.w 0x10[sp],r25
ram:000beb38  ld.w 0xc[sp],r26
ram:000beb3c  ld.w 0x8[sp],r27
ram:000beb40  ld.w 0x4[sp],r29
ram:000beb44  ld.w 0x18[sp],lp
ram:000beb48  ld.w 0x14[sp],r28
ram:000beb4c  addi 0x1c,sp,sp
ram:000beb50  jmp [lp]
*/
