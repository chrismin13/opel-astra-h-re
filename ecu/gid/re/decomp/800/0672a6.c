// FUN_ram_000672a6 @ ram:000672a6  (208 bytes)

void FUN_ram_000672a6(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0005073e();
  if (*(char *)(iVar1 + 0x178f0) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 5) {
      if (uVar2 < 2) {
LAB_ram_0006735e:
        *(undefined1 *)(param_1 + 0x95) = 0x15;
        return;
      }
      if (uVar2 == 2) goto LAB_ram_0006732c;
      if (3 < uVar2) goto LAB_ram_00067336;
    }
    else if (5 < uVar2) {
      if (uVar2 == 6) {
LAB_ram_0006734a:
        *(undefined1 *)(param_1 + 0x95) = 0x10;
        return;
      }
      if (uVar2 == 7) {
LAB_ram_00067354:
        *(undefined1 *)(param_1 + 0x95) = 0x12;
        return;
      }
      goto LAB_ram_0006735e;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 4) {
      if (uVar2 == 0) {
LAB_ram_00067304:
        *(undefined1 *)(param_1 + 0x95) = 0xf;
        return;
      }
      if (uVar2 == 1) {
        *(undefined1 *)(param_1 + 0x95) = 0;
        if (param_2 == '\0') {
          return;
        }
        FUN_ram_00038f84(param_1 + 0x7c,0x7d,param_1);
        return;
      }
      if (uVar2 < 3) {
LAB_ram_0006732c:
        *(undefined1 *)(param_1 + 0x95) = 0x14;
        return;
      }
    }
    else {
      if (uVar2 < 5) {
LAB_ram_00067336:
        *(undefined1 *)(param_1 + 0x95) = 0x11;
        return;
      }
      if (uVar2 != 5) {
        if (uVar2 < 7) goto LAB_ram_0006734a;
        if (uVar2 == 7) goto LAB_ram_00067354;
        goto LAB_ram_00067304;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x95) = 0x13;
  return;
}


/* ---- disassembly ----
ram:000672a6  add -0xc,sp
ram:000672a8  st.w lp,0x8[sp]
ram:000672ac  st.w r29,0x0[sp]
ram:000672b0  mov r6,r29
ram:000672b2  st.w r28,0x4[sp]
ram:000672b6  mov r7,r28
ram:000672b8  zxb r28
ram:000672ba  jarl 0x0005073e,lp
ram:000672be  movhi 0x1,r10,r18
ram:000672c2  ld.bu 0x78f0[r18],r17
ram:000672c6  cmp r0,r17
ram:000672c8  be 0x0006730c
ram:000672ca  ld.w 0x98[r29],r10
ram:000672ce  cmp 0x4,r10
ram:000672d0  bnc 0x000672de
ram:000672d2  cmp 0x1,r10
ram:000672d4  bc 0x00067304
ram:000672d6  be 0x000672ec
ram:000672d8  cmp 0x3,r10
ram:000672da  bc 0x0006732c
ram:000672dc  br 0x00067340
ram:000672de  LAB_ram_000672de: cmp 0x5,r10
ram:000672e0  bc 0x00067336
ram:000672e2  be 0x00067340
ram:000672e4  cmp 0x7,r10
ram:000672e6  bc 0x0006734a
ram:000672e8  be 0x00067354
ram:000672ea  br 0x00067304
ram:000672ec  LAB_ram_000672ec: st.b r0,0x95[r29]
ram:000672f0  cmp r0,r28
ram:000672f2  be 0x00067366
ram:000672f4  movea 0x7c,r29,r6
ram:000672f8  mov r29,r8
ram:000672fa  movea 0x7d,r0,r7
ram:000672fe  jarl 0x00038f84,lp
ram:00067302  br 0x00067366
ram:00067304  LAB_ram_00067304: mov 0xf,r15
ram:00067306  st.b r15,0x95[r29]
ram:0006730a  br 0x00067366
ram:0006730c  LAB_ram_0006730c: ld.w 0x98[r29],r10
ram:00067310  cmp 0x5,r10
ram:00067312  bnc 0x00067320
ram:00067314  cmp 0x2,r10
ram:00067316  bc 0x0006735e
ram:00067318  be 0x0006732c
ram:0006731a  cmp 0x4,r10
ram:0006731c  bc 0x00067340
ram:0006731e  br 0x00067336
ram:00067320  LAB_ram_00067320: cmp 0x6,r10
ram:00067322  bc 0x00067340
ram:00067324  be 0x0006734a
ram:00067326  cmp 0x7,r10
ram:00067328  be 0x00067354
ram:0006732a  br 0x0006735e
ram:0006732c  LAB_ram_0006732c: movea 0x14,r0,r14
ram:00067330  st.b r14,0x95[r29]
ram:00067334  br 0x00067366
ram:00067336  LAB_ram_00067336: movea 0x11,r0,r13
ram:0006733a  st.b r13,0x95[r29]
ram:0006733e  br 0x00067366
ram:00067340  LAB_ram_00067340: movea 0x13,r0,r12
ram:00067344  st.b r12,0x95[r29]
ram:00067348  br 0x00067366
ram:0006734a  LAB_ram_0006734a: movea 0x10,r0,r11
ram:0006734e  st.b r11,0x95[r29]
ram:00067352  br 0x00067366
ram:00067354  LAB_ram_00067354: movea 0x12,r0,r10
ram:00067358  st.b r10,0x95[r29]
ram:0006735c  br 0x00067366
ram:0006735e  LAB_ram_0006735e: movea 0x15,r0,r17
ram:00067362  st.b r17,0x95[r29]
ram:00067366  LAB_ram_00067366: ld.w 0x4[sp],r28
ram:0006736a  ld.w 0x0[sp],r29
ram:0006736e  ld.w 0x8[sp],lp
ram:00067372  add 0xc,sp
ram:00067374  jmp [lp]
*/
