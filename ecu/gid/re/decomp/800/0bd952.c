// FUN_ram_000bd952 @ ram:000bd952  (208 bytes)

void FUN_ram_000bd952(uint *param_1)

{
  int unaff_gp;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  if (((*(uint *)(unaff_gp + 0x3cbec) <= param_1) && (param_1 < *(uint *)(unaff_gp + 0x3cbf0))) &&
     (((uint)param_1 & 7) == 0)) {
    puVar1 = *(uint **)(unaff_gp + 0x3cbd8);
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
    *(uint **)(unaff_gp + 0x3cbd8) = puVar4;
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
ram:000bd952  add -0x8,sp
ram:000bd954  st.w lp,0x4[sp]
ram:000bd958  st.w r28,0x0[sp]
ram:000bd95c  movhi 0x4,gp,r7
ram:000bd960  movea -0x3430,r7,r7
ram:000bd964  ld.w 0x1c[r7],r12
ram:000bd968  mov r6,lp
ram:000bd96a  mov sp,r28
ram:000bd96c  cmp r12,lp
ram:000bd96e  bc 0x000bda16
ram:000bd970  ld.w 0x20[r7],r11
ram:000bd974  cmp r11,lp
ram:000bd976  bnc 0x000bda16
ram:000bd978  andi 0x7,lp,r10
ram:000bd97c  bne 0x000bda16
ram:000bd97e  ld.w 0x8[r7],r6
ram:000bd982  ld.w -0x4[lp],r11
ram:000bd986  cmp r6,lp
ram:000bd988  bnc 0x000bd99c
ram:000bd98a  mov r6,r10
ram:000bd98c  LAB_ram_000bd98c: mov r10,r6
ram:000bd98e  ld.w 0x4[r6],r10
ram:000bd992  cmp r10,lp
ram:000bd994  bnc 0x000bd9aa
ram:000bd996  cmp r6,r10
ram:000bd998  bc 0x000bd98c
ram:000bd99a  br 0x000bd9aa
ram:000bd99c  LAB_ram_000bd99c: mov r6,r10
ram:000bd99e  ld.w 0x0[r10],r6
ram:000bd9a2  cmp r6,r10
ram:000bd9a4  bnc 0x000bd9aa
ram:000bd9a6  cmp lp,r6
ram:000bd9a8  bnh 0x000bd99c
ram:000bd9aa  LAB_ram_000bd9aa: st.w r10,0x8[r7]
ram:000bd9ae  ld.w -0x4[r10],r7
ram:000bd9b2  cmp lp,r10
ram:000bd9b4  bh 0x000bd9be
ram:000bd9b6  mov r7,r9
ram:000bd9b8  add r10,r9
ram:000bd9ba  cmp r9,lp
ram:000bd9bc  bc 0x000bda16
ram:000bd9be  LAB_ram_000bd9be: mov 0x0,r9
ram:000bd9c0  mov 0x0,r12
ram:000bd9c2  mov r7,r8
ram:000bd9c4  add r10,r8
ram:000bd9c6  cmp lp,r8
ram:000bd9c8  bne 0x000bd9d4
ram:000bd9ca  mov r10,lp
ram:000bd9cc  ld.w 0x4[lp],r10
ram:000bd9d0  add r7,r11
ram:000bd9d2  mov 0x1,r9
ram:000bd9d4  LAB_ram_000bd9d4: mov r11,r7
ram:000bd9d6  add lp,r7
ram:000bd9d8  cmp r6,r7
ram:000bd9da  bne 0x000bd9fa
ram:000bd9dc  ld.w 0x0[r6],r7
ram:000bd9e0  ld.w -0x4[r6],r6
ram:000bd9e4  st.w lp,0x0[r10]
ram:000bd9e8  st.w r10,0x4[lp]
ram:000bd9ec  mov 0x1,r12
ram:000bd9ee  add r6,r11
ram:000bd9f0  mov r7,r6
ram:000bd9f2  st.w r6,0x0[lp]
ram:000bd9f6  st.w lp,0x4[r6]
ram:000bd9fa  LAB_ram_000bd9fa: st.w r11,-0x4[lp]
ram:000bd9fe  cmp r0,r9
ram:000bda00  bne 0x000bda16
ram:000bda02  cmp r0,r12
ram:000bda04  bne 0x000bda16
ram:000bda06  st.w lp,0x0[r10]
ram:000bda0a  st.w r10,0x4[lp]
ram:000bda0e  st.w r6,0x0[lp]
ram:000bda12  st.w lp,0x4[r6]
ram:000bda16  LAB_ram_000bda16: ld.w 0x4[sp],lp
ram:000bda1a  ld.w 0x0[sp],r28
ram:000bda1e  add 0x8,sp
ram:000bda20  jmp [lp]
*/
