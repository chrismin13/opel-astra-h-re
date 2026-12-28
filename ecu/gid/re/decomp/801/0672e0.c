// FUN_ram_000672e0 @ ram:000672e0  (208 bytes)

void FUN_ram_000672e0(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00050760();
  if (*(char *)(iVar1 + 0x178f0) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 5) {
      if (uVar2 < 2) {
LAB_ram_00067398:
        *(undefined1 *)(param_1 + 0x95) = 0x15;
        return;
      }
      if (uVar2 == 2) goto LAB_ram_00067366;
      if (3 < uVar2) goto LAB_ram_00067370;
    }
    else if (5 < uVar2) {
      if (uVar2 == 6) {
LAB_ram_00067384:
        *(undefined1 *)(param_1 + 0x95) = 0x10;
        return;
      }
      if (uVar2 == 7) {
LAB_ram_0006738e:
        *(undefined1 *)(param_1 + 0x95) = 0x12;
        return;
      }
      goto LAB_ram_00067398;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 4) {
      if (uVar2 == 0) {
LAB_ram_0006733e:
        *(undefined1 *)(param_1 + 0x95) = 0xf;
        return;
      }
      if (uVar2 == 1) {
        *(undefined1 *)(param_1 + 0x95) = 0;
        if (param_2 == '\0') {
          return;
        }
        FUN_ram_00038ce2(param_1 + 0x7c,0x7d,param_1);
        return;
      }
      if (uVar2 < 3) {
LAB_ram_00067366:
        *(undefined1 *)(param_1 + 0x95) = 0x14;
        return;
      }
    }
    else {
      if (uVar2 < 5) {
LAB_ram_00067370:
        *(undefined1 *)(param_1 + 0x95) = 0x11;
        return;
      }
      if (uVar2 != 5) {
        if (uVar2 < 7) goto LAB_ram_00067384;
        if (uVar2 == 7) goto LAB_ram_0006738e;
        goto LAB_ram_0006733e;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x95) = 0x13;
  return;
}


/* ---- disassembly ----
ram:000672e0  add -0xc,sp
ram:000672e2  st.w lp,0x8[sp]
ram:000672e6  st.w r29,0x0[sp]
ram:000672ea  mov r6,r29
ram:000672ec  st.w r28,0x4[sp]
ram:000672f0  mov r7,r28
ram:000672f2  zxb r28
ram:000672f4  jarl 0x00050760,lp
ram:000672f8  movhi 0x1,r10,r18
ram:000672fc  ld.bu 0x78f0[r18],r17
ram:00067300  cmp r0,r17
ram:00067302  be 0x00067346
ram:00067304  ld.w 0x98[r29],r10
ram:00067308  cmp 0x4,r10
ram:0006730a  bnc 0x00067318
ram:0006730c  cmp 0x1,r10
ram:0006730e  bc 0x0006733e
ram:00067310  be 0x00067326
ram:00067312  cmp 0x3,r10
ram:00067314  bc 0x00067366
ram:00067316  br 0x0006737a
ram:00067318  LAB_ram_00067318: cmp 0x5,r10
ram:0006731a  bc 0x00067370
ram:0006731c  be 0x0006737a
ram:0006731e  cmp 0x7,r10
ram:00067320  bc 0x00067384
ram:00067322  be 0x0006738e
ram:00067324  br 0x0006733e
ram:00067326  LAB_ram_00067326: st.b r0,0x95[r29]
ram:0006732a  cmp r0,r28
ram:0006732c  be 0x000673a0
ram:0006732e  movea 0x7c,r29,r6
ram:00067332  mov r29,r8
ram:00067334  movea 0x7d,r0,r7
ram:00067338  jarl 0x00038ce2,lp
ram:0006733c  br 0x000673a0
ram:0006733e  LAB_ram_0006733e: mov 0xf,r15
ram:00067340  st.b r15,0x95[r29]
ram:00067344  br 0x000673a0
ram:00067346  LAB_ram_00067346: ld.w 0x98[r29],r10
ram:0006734a  cmp 0x5,r10
ram:0006734c  bnc 0x0006735a
ram:0006734e  cmp 0x2,r10
ram:00067350  bc 0x00067398
ram:00067352  be 0x00067366
ram:00067354  cmp 0x4,r10
ram:00067356  bc 0x0006737a
ram:00067358  br 0x00067370
ram:0006735a  LAB_ram_0006735a: cmp 0x6,r10
ram:0006735c  bc 0x0006737a
ram:0006735e  be 0x00067384
ram:00067360  cmp 0x7,r10
ram:00067362  be 0x0006738e
ram:00067364  br 0x00067398
ram:00067366  LAB_ram_00067366: movea 0x14,r0,r14
ram:0006736a  st.b r14,0x95[r29]
ram:0006736e  br 0x000673a0
ram:00067370  LAB_ram_00067370: movea 0x11,r0,r13
ram:00067374  st.b r13,0x95[r29]
ram:00067378  br 0x000673a0
ram:0006737a  LAB_ram_0006737a: movea 0x13,r0,r12
ram:0006737e  st.b r12,0x95[r29]
ram:00067382  br 0x000673a0
ram:00067384  LAB_ram_00067384: movea 0x10,r0,r11
ram:00067388  st.b r11,0x95[r29]
ram:0006738c  br 0x000673a0
ram:0006738e  LAB_ram_0006738e: movea 0x12,r0,r10
ram:00067392  st.b r10,0x95[r29]
ram:00067396  br 0x000673a0
ram:00067398  LAB_ram_00067398: movea 0x15,r0,r17
ram:0006739c  st.b r17,0x95[r29]
ram:000673a0  LAB_ram_000673a0: ld.w 0x4[sp],r28
ram:000673a4  ld.w 0x0[sp],r29
ram:000673a8  ld.w 0x8[sp],lp
ram:000673ac  add 0xc,sp
ram:000673ae  jmp [lp]
*/
