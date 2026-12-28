// FUN_ram_000bdb58 @ ram:000bdb58  (314 bytes)

uint * FUN_ram_000bdb58(uint param_1)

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
    puVar8 = *(uint **)(unaff_gp + 0x3cbd8);
    if (*(uint **)(unaff_gp + 0x3cbd8) == (uint *)0x0) {
      *(undefined4 *)(unaff_gp + 0x3cbd0) = 0;
      iVar1 = unaff_gp + 0x3cbe4;
      *(int *)(unaff_gp + 0x3cbd8) = iVar1;
      *(int *)(unaff_gp + 0x3cbe4) = iVar1;
      *(int *)(unaff_gp + 0x3cbe8) = iVar1;
      *(undefined4 *)(unaff_gp + 0x3cbe0) = 0;
      puVar8 = *(uint **)(unaff_gp + 0x3cbd8);
    }
    while( true ) {
      puVar9 = (uint *)*puVar8;
      uVar5 = puVar9[-1];
      if (uVar7 <= uVar5) break;
      puVar4 = *(uint **)(unaff_gp + 0x3cbd8);
      puVar8 = puVar9;
      if (puVar9 == puVar4) {
        iVar1 = FUN_ram_000bda58(uVar7,0);
        if (iVar1 == 0) {
          puVar9 = (uint *)*puVar9;
          do {
            puVar3 = puVar9;
            puVar9 = (uint *)*puVar3;
            if (puVar9 <= puVar3) break;
          } while (puVar9 != (uint *)(unaff_gp + 0x3cbe4U));
          iVar1 = FUN_ram_000bda58(uVar7 - puVar3[-1],1);
          if (iVar1 == 0) {
            return (uint *)0x0;
          }
        }
        *(uint **)(unaff_gp + 0x3cbd8) = puVar4;
      }
    }
    uVar6 = *puVar9;
    *(uint **)(unaff_gp + 0x3cbd8) = puVar8;
    uVar2 = uVar5 - uVar7;
    puVar4 = puVar9;
    if (uVar2 < 0x10) {
      *puVar8 = uVar6;
      *(uint **)(uVar6 + 4) = puVar8;
    }
    else {
      bVar10 = uVar5 + (int)puVar9 != *(int *)(unaff_gp + 0x3cbf0);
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
ram:000bdb58  addi -0x1c,sp,sp
ram:000bdb5c  st.w lp,0x18[sp]
ram:000bdb60  st.w r28,0x14[sp]
ram:000bdb64  addi 0x14,sp,r28
ram:000bdb68  st.w r25,0x10[sp]
ram:000bdb6c  st.w r26,0xc[sp]
ram:000bdb70  st.w r27,0x8[sp]
ram:000bdb74  st.w r29,0x4[sp]
ram:000bdb78  addi 0xb,r6,r27
ram:000bdb7c  mov -0x8,r11
ram:000bdb7e  and r11,r27
ram:000bdb80  cmp r6,r27
ram:000bdb82  bnc 0x000bdb88
ram:000bdb84  mov 0x0,r10
ram:000bdb86  br 0x000bdc74
ram:000bdb88  LAB_ram_000bdb88: addi -0x10,r27,r0
ram:000bdb8c  bc 0x000bdb92
ram:000bdb8e  movea 0x10,r0,r27
ram:000bdb92  LAB_ram_000bdb92: movhi 0x4,gp,r26
ram:000bdb96  movea -0x3430,r26,r26
ram:000bdb9a  ld.w 0x8[r26],r29
ram:000bdb9e  cmp r0,r29
ram:000bdba0  bne 0x000bdbc2
ram:000bdba2  cmp r0,r29
ram:000bdba4  bne 0x000bdbbe
ram:000bdba6  st.w r29,0x0[r26]
ram:000bdbaa  addi 0x14,r26,r6
ram:000bdbae  st.w r6,0x8[r26]
ram:000bdbb2  st.w r6,0x14[r26]
ram:000bdbb6  st.w r6,0x18[r26]
ram:000bdbba  st.w r0,0x10[r26]
ram:000bdbbe  LAB_ram_000bdbbe: ld.w 0x8[r26],r29
ram:000bdbc2  LAB_ram_000bdbc2: mov r29,r7
ram:000bdbc4  ld.w 0x0[r29],r29
ram:000bdbc8  ld.w -0x4[r29],r9
ram:000bdbcc  cmp r27,r9
ram:000bdbce  bc 0x000bdc26
ram:000bdbd0  ld.w 0x0[r29],r10
ram:000bdbd4  st.w r7,0x8[r26]
ram:000bdbd8  mov r9,r6
ram:000bdbda  sub r27,r6
ram:000bdbdc  addi -0x10,r6,r0
ram:000bdbe0  bc 0x000bdbee
ram:000bdbe2  st.w r10,0x0[r7]
ram:000bdbe6  st.w r7,0x4[r10]
ram:000bdbea  mov r29,r9
ram:000bdbec  br 0x000bdc72
ram:000bdbee  LAB_ram_000bdbee: ld.w 0x20[r26],r8
ram:000bdbf2  add r29,r9
ram:000bdbf4  cmp r8,r9
ram:000bdbf6  bne 0x000bdc00
ram:000bdbf8  mov r29,r8
ram:000bdbfa  add r27,r29
ram:000bdbfc  mov 0x1,r11
ram:000bdbfe  br 0x000bdc06
ram:000bdc00  LAB_ram_000bdc00: mov r6,r8
ram:000bdc02  add r29,r8
ram:000bdc04  mov 0x0,r11
ram:000bdc06  LAB_ram_000bdc06: mov r8,r9
ram:000bdc08  st.w r27,-0x4[r8]
ram:000bdc0c  st.w r6,-0x4[r29]
ram:000bdc10  cmp r0,r11
ram:000bdc12  be 0x000bdc72
ram:000bdc14  st.w r29,0x0[r7]
ram:000bdc18  st.w r7,0x4[r29]
ram:000bdc1c  st.w r10,0x0[r29]
ram:000bdc20  st.w r29,0x4[r10]
ram:000bdc24  br 0x000bdc72
ram:000bdc26  LAB_ram_000bdc26: ld.w 0x8[r26],r6
ram:000bdc2a  cmp r6,r29
ram:000bdc2c  bne 0x000bdbc2
ram:000bdc2e  st.w r6,0x0[sp]
ram:000bdc32  mov r27,r25
ram:000bdc34  mov r25,r6
ram:000bdc36  mov 0x0,r7
ram:000bdc38  jarl 0x000bda58,lp
ram:000bdc3c  cmp r0,r10
ram:000bdc3e  bne 0x000bdc68
ram:000bdc40  ld.w 0x0[r29],r7
ram:000bdc44  LAB_ram_000bdc44: mov r7,r8
ram:000bdc46  ld.w 0x0[r8],r7
ram:000bdc4a  cmp r7,r8
ram:000bdc4c  bnc 0x000bdc56
ram:000bdc4e  movea 0x14,r26,r6
ram:000bdc52  cmp r6,r7
ram:000bdc54  bne 0x000bdc44
ram:000bdc56  LAB_ram_000bdc56: ld.w -0x4[r8],r6
ram:000bdc5a  mov 0x1,r7
ram:000bdc5c  subr r25,r6
ram:000bdc5e  jarl 0x000bda58,lp
ram:000bdc62  mov r10,r9
ram:000bdc64  cmp r0,r9
ram:000bdc66  be 0x000bdc72
ram:000bdc68  LAB_ram_000bdc68: ld.w 0x0[sp],r14
ram:000bdc6c  st.w r14,0x8[r26]
ram:000bdc70  br 0x000bdbc2
ram:000bdc72  LAB_ram_000bdc72: mov r9,r10
ram:000bdc74  LAB_ram_000bdc74: ld.w 0x10[sp],r25
ram:000bdc78  ld.w 0xc[sp],r26
ram:000bdc7c  ld.w 0x8[sp],r27
ram:000bdc80  ld.w 0x4[sp],r29
ram:000bdc84  ld.w 0x18[sp],lp
ram:000bdc88  ld.w 0x14[sp],r28
ram:000bdc8c  addi 0x1c,sp,sp
ram:000bdc90  jmp [lp]
*/
