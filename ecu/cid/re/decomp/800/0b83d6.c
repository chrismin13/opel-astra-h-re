// heap_free @ ram:000b83d6  (208 bytes)

/* C heap, merges neighbours */

void heap_free(uint *param_1)

{
  int unaff_gp;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  if (((*(uint *)(unaff_gp + 0x4bdb8) <= param_1) && (param_1 < *(uint *)(unaff_gp + 0x4bdbc))) &&
     (((uint)param_1 & 7) == 0)) {
    puVar1 = *(uint **)(unaff_gp + 0x4bda4);
    uVar5 = param_1[-1];
    if (param_1 < puVar1) {
      do {
        puVar2 = puVar1;
        puVar4 = (uint *)puVar2[1];
        if (puVar4 <= param_1) break;
        puVar1 = puVar4;
      } while (puVar4 < puVar2);
    }
    else {
      do {
        puVar4 = puVar1;
        puVar2 = (uint *)*puVar4;
        if (puVar2 <= puVar4) break;
        puVar1 = puVar2;
      } while (puVar2 <= param_1);
    }
    *(uint **)(unaff_gp + 0x4bda4) = puVar4;
    uVar3 = puVar4[-1];
    if ((param_1 < puVar4) || (uVar3 + (int)puVar4 <= param_1)) {
      bVar6 = (uint *)(uVar3 + (int)puVar4) == param_1;
      puVar1 = puVar4;
      if (bVar6) {
        puVar1 = (uint *)puVar4[1];
        uVar5 = uVar5 + uVar3;
        param_1 = puVar4;
      }
      bVar7 = (uint *)(uVar5 + (int)param_1) == puVar2;
      puVar4 = puVar2;
      if (bVar7) {
        puVar4 = (uint *)*puVar2;
        uVar3 = puVar2[-1];
        *puVar1 = (uint)param_1;
        param_1[1] = (uint)puVar1;
        uVar5 = uVar5 + uVar3;
        *param_1 = (uint)puVar4;
        puVar4[1] = (uint)param_1;
      }
      param_1[-1] = uVar5;
      if ((!bVar6) && (!bVar7)) {
        *puVar1 = (uint)param_1;
        param_1[1] = (uint)puVar1;
        *param_1 = (uint)puVar4;
        puVar4[1] = (uint)param_1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b83d6  add -0x8,sp
ram:000b83d8  st.w lp,0x4[sp]
ram:000b83dc  st.w r28,0x0[sp]
ram:000b83e0  movhi 0x5,gp,r7
ram:000b83e4  movea -0x4264,r7,r7
ram:000b83e8  ld.w 0x1c[r7],r12
ram:000b83ec  mov r6,lp
ram:000b83ee  mov sp,r28
ram:000b83f0  cmp r12,lp
ram:000b83f2  bc 0x000b849a
ram:000b83f4  ld.w 0x20[r7],r11
ram:000b83f8  cmp r11,lp
ram:000b83fa  bnc 0x000b849a
ram:000b83fc  andi 0x7,lp,r10
ram:000b8400  bne 0x000b849a
ram:000b8402  ld.w 0x8[r7],r6
ram:000b8406  ld.w -0x4[lp],r11
ram:000b840a  cmp r6,lp
ram:000b840c  bnc 0x000b8420
ram:000b840e  mov r6,r10
ram:000b8410  LAB_ram_000b8410: mov r10,r6
ram:000b8412  ld.w 0x4[r6],r10
ram:000b8416  cmp r10,lp
ram:000b8418  bnc 0x000b842e
ram:000b841a  cmp r6,r10
ram:000b841c  bc 0x000b8410
ram:000b841e  br 0x000b842e
ram:000b8420  LAB_ram_000b8420: mov r6,r10
ram:000b8422  ld.w 0x0[r10],r6
ram:000b8426  cmp r6,r10
ram:000b8428  bnc 0x000b842e
ram:000b842a  cmp lp,r6
ram:000b842c  bnh 0x000b8420
ram:000b842e  LAB_ram_000b842e: st.w r10,0x8[r7]
ram:000b8432  ld.w -0x4[r10],r7
ram:000b8436  cmp lp,r10
ram:000b8438  bh 0x000b8442
ram:000b843a  mov r7,r9
ram:000b843c  add r10,r9
ram:000b843e  cmp r9,lp
ram:000b8440  bc 0x000b849a
ram:000b8442  LAB_ram_000b8442: mov 0x0,r9
ram:000b8444  mov 0x0,r12
ram:000b8446  mov r7,r8
ram:000b8448  add r10,r8
ram:000b844a  cmp lp,r8
ram:000b844c  bne 0x000b8458
ram:000b844e  mov r10,lp
ram:000b8450  ld.w 0x4[lp],r10
ram:000b8454  add r7,r11
ram:000b8456  mov 0x1,r9
ram:000b8458  LAB_ram_000b8458: mov r11,r7
ram:000b845a  add lp,r7
ram:000b845c  cmp r6,r7
ram:000b845e  bne 0x000b847e
ram:000b8460  ld.w 0x0[r6],r7
ram:000b8464  ld.w -0x4[r6],r6
ram:000b8468  st.w lp,0x0[r10]
ram:000b846c  st.w r10,0x4[lp]
ram:000b8470  mov 0x1,r12
ram:000b8472  add r6,r11
ram:000b8474  mov r7,r6
ram:000b8476  st.w r6,0x0[lp]
ram:000b847a  st.w lp,0x4[r6]
ram:000b847e  LAB_ram_000b847e: st.w r11,-0x4[lp]
ram:000b8482  cmp r0,r9
ram:000b8484  bne 0x000b849a
ram:000b8486  cmp r0,r12
ram:000b8488  bne 0x000b849a
ram:000b848a  st.w lp,0x0[r10]
ram:000b848e  st.w r10,0x4[lp]
ram:000b8492  st.w r6,0x0[lp]
ram:000b8496  st.w lp,0x4[r6]
ram:000b849a  LAB_ram_000b849a: ld.w 0x4[sp],lp
ram:000b849e  ld.w 0x0[sp],r28
ram:000b84a2  add 0x8,sp
ram:000b84a4  jmp [lp]
*/
