// heap_malloc @ ram:000b948c  (314 bytes)

/* First fit, 8-byte blocks */

uint * heap_malloc(uint param_1)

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
    puVar8 = *(uint **)(unaff_gp + 0x4c6cc);
    if (*(uint **)(unaff_gp + 0x4c6cc) == (uint *)0x0) {
      *(undefined4 *)(unaff_gp + 0x4c6c4) = 0;
      iVar1 = unaff_gp + 0x4c6d8;
      *(int *)(unaff_gp + 0x4c6cc) = iVar1;
      *(int *)(unaff_gp + 0x4c6d8) = iVar1;
      *(int *)(unaff_gp + 0x4c6dc) = iVar1;
      *(undefined4 *)(unaff_gp + 0x4c6d4) = 0;
      puVar8 = *(uint **)(unaff_gp + 0x4c6cc);
    }
    while( true ) {
      puVar9 = (uint *)*puVar8;
      uVar5 = puVar9[-1];
      if (uVar7 <= uVar5) break;
      puVar4 = *(uint **)(unaff_gp + 0x4c6cc);
      puVar8 = puVar9;
      if (puVar9 == puVar4) {
        iVar1 = heap_grow(uVar7,0);
        if (iVar1 == 0) {
          puVar9 = (uint *)*puVar9;
          do {
            puVar3 = puVar9;
            puVar9 = (uint *)*puVar3;
            if (puVar9 <= puVar3) break;
          } while (puVar9 != (uint *)(unaff_gp + 0x4c6d8U));
          iVar1 = heap_grow(uVar7 - puVar3[-1],1);
          if (iVar1 == 0) {
            return (uint *)0x0;
          }
        }
        *(uint **)(unaff_gp + 0x4c6cc) = puVar4;
      }
    }
    uVar6 = *puVar9;
    *(uint **)(unaff_gp + 0x4c6cc) = puVar8;
    uVar2 = uVar5 - uVar7;
    puVar4 = puVar9;
    if (uVar2 < 0x10) {
      *puVar8 = uVar6;
      *(uint **)(uVar6 + 4) = puVar8;
    }
    else {
      bVar10 = uVar5 + (int)puVar9 != *(int *)(unaff_gp + 0x4c6e4);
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
ram:000b948c  addi -0x1c,sp,sp
ram:000b9490  st.w lp,0x18[sp]
ram:000b9494  st.w r28,0x14[sp]
ram:000b9498  addi 0x14,sp,r28
ram:000b949c  st.w r25,0x10[sp]
ram:000b94a0  st.w r26,0xc[sp]
ram:000b94a4  st.w r27,0x8[sp]
ram:000b94a8  st.w r29,0x4[sp]
ram:000b94ac  addi 0xb,r6,r27
ram:000b94b0  mov -0x8,r11
ram:000b94b2  and r11,r27
ram:000b94b4  cmp r6,r27
ram:000b94b6  bnc 0x000b94bc
ram:000b94b8  mov 0x0,r10
ram:000b94ba  br 0x000b95a8
ram:000b94bc  LAB_ram_000b94bc: addi -0x10,r27,r0
ram:000b94c0  bc 0x000b94c6
ram:000b94c2  movea 0x10,r0,r27
ram:000b94c6  LAB_ram_000b94c6: movhi 0x5,gp,r26
ram:000b94ca  movea -0x393c,r26,r26
ram:000b94ce  ld.w 0x8[r26],r29
ram:000b94d2  cmp r0,r29
ram:000b94d4  bne 0x000b94f6
ram:000b94d6  cmp r0,r29
ram:000b94d8  bne 0x000b94f2
ram:000b94da  st.w r29,0x0[r26]
ram:000b94de  addi 0x14,r26,r6
ram:000b94e2  st.w r6,0x8[r26]
ram:000b94e6  st.w r6,0x14[r26]
ram:000b94ea  st.w r6,0x18[r26]
ram:000b94ee  st.w r0,0x10[r26]
ram:000b94f2  LAB_ram_000b94f2: ld.w 0x8[r26],r29
ram:000b94f6  LAB_ram_000b94f6: mov r29,r7
ram:000b94f8  ld.w 0x0[r29],r29
ram:000b94fc  ld.w -0x4[r29],r9
ram:000b9500  cmp r27,r9
ram:000b9502  bc 0x000b955a
ram:000b9504  ld.w 0x0[r29],r10
ram:000b9508  st.w r7,0x8[r26]
ram:000b950c  mov r9,r6
ram:000b950e  sub r27,r6
ram:000b9510  addi -0x10,r6,r0
ram:000b9514  bc 0x000b9522
ram:000b9516  st.w r10,0x0[r7]
ram:000b951a  st.w r7,0x4[r10]
ram:000b951e  mov r29,r9
ram:000b9520  br 0x000b95a6
ram:000b9522  LAB_ram_000b9522: ld.w 0x20[r26],r8
ram:000b9526  add r29,r9
ram:000b9528  cmp r8,r9
ram:000b952a  bne 0x000b9534
ram:000b952c  mov r29,r8
ram:000b952e  add r27,r29
ram:000b9530  mov 0x1,r11
ram:000b9532  br 0x000b953a
ram:000b9534  LAB_ram_000b9534: mov r6,r8
ram:000b9536  add r29,r8
ram:000b9538  mov 0x0,r11
ram:000b953a  LAB_ram_000b953a: mov r8,r9
ram:000b953c  st.w r27,-0x4[r8]
ram:000b9540  st.w r6,-0x4[r29]
ram:000b9544  cmp r0,r11
ram:000b9546  be 0x000b95a6
ram:000b9548  st.w r29,0x0[r7]
ram:000b954c  st.w r7,0x4[r29]
ram:000b9550  st.w r10,0x0[r29]
ram:000b9554  st.w r29,0x4[r10]
ram:000b9558  br 0x000b95a6
ram:000b955a  LAB_ram_000b955a: ld.w 0x8[r26],r6
ram:000b955e  cmp r6,r29
ram:000b9560  bne 0x000b94f6
ram:000b9562  st.w r6,0x0[sp]
ram:000b9566  mov r27,r25
ram:000b9568  mov r25,r6
ram:000b956a  mov 0x0,r7
ram:000b956c  jarl 0x000b938c,lp
ram:000b9570  cmp r0,r10
ram:000b9572  bne 0x000b959c
ram:000b9574  ld.w 0x0[r29],r7
ram:000b9578  LAB_ram_000b9578: mov r7,r8
ram:000b957a  ld.w 0x0[r8],r7
ram:000b957e  cmp r7,r8
ram:000b9580  bnc 0x000b958a
ram:000b9582  movea 0x14,r26,r6
ram:000b9586  cmp r6,r7
ram:000b9588  bne 0x000b9578
ram:000b958a  LAB_ram_000b958a: ld.w -0x4[r8],r6
ram:000b958e  mov 0x1,r7
ram:000b9590  subr r25,r6
ram:000b9592  jarl 0x000b938c,lp
ram:000b9596  mov r10,r9
ram:000b9598  cmp r0,r9
ram:000b959a  be 0x000b95a6
ram:000b959c  LAB_ram_000b959c: ld.w 0x0[sp],r14
ram:000b95a0  st.w r14,0x8[r26]
ram:000b95a4  br 0x000b94f6
ram:000b95a6  LAB_ram_000b95a6: mov r9,r10
ram:000b95a8  LAB_ram_000b95a8: ld.w 0x10[sp],r25
ram:000b95ac  ld.w 0xc[sp],r26
ram:000b95b0  ld.w 0x8[sp],r27
ram:000b95b4  ld.w 0x4[sp],r29
ram:000b95b8  ld.w 0x18[sp],lp
ram:000b95bc  ld.w 0x14[sp],r28
ram:000b95c0  addi 0x1c,sp,sp
ram:000b95c4  jmp [lp]
*/
