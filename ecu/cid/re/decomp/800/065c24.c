// StartPicture_Select @ ram:00065c24  (208 bytes)

/* picture by setting and variant flag */

void StartPicture_Select(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CDisplayManager_Get();
  if (*(char *)(iVar1 + 0x17768) == '\0') {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 5) {
      if (uVar2 < 2) {
LAB_ram_00065cdc:
        *(undefined1 *)(param_1 + 0x95) = 0x15;
        return;
      }
      if (uVar2 == 2) goto LAB_ram_00065caa;
      if (3 < uVar2) goto LAB_ram_00065cb4;
    }
    else if (5 < uVar2) {
      if (uVar2 == 6) {
LAB_ram_00065cc8:
        *(undefined1 *)(param_1 + 0x95) = 0x10;
        return;
      }
      if (uVar2 == 7) {
LAB_ram_00065cd2:
        *(undefined1 *)(param_1 + 0x95) = 0x12;
        return;
      }
      goto LAB_ram_00065cdc;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 4) {
      if (uVar2 == 0) {
LAB_ram_00065c82:
        *(undefined1 *)(param_1 + 0x95) = 0xf;
        return;
      }
      if (uVar2 == 1) {
        *(undefined1 *)(param_1 + 0x95) = 0;
        if (param_2 == '\0') {
          return;
        }
        TimerObj_start(param_1 + 0x7c,0x7d,param_1);
        return;
      }
      if (uVar2 < 3) {
LAB_ram_00065caa:
        *(undefined1 *)(param_1 + 0x95) = 0x14;
        return;
      }
    }
    else {
      if (uVar2 < 5) {
LAB_ram_00065cb4:
        *(undefined1 *)(param_1 + 0x95) = 0x11;
        return;
      }
      if (uVar2 != 5) {
        if (uVar2 < 7) goto LAB_ram_00065cc8;
        if (uVar2 == 7) goto LAB_ram_00065cd2;
        goto LAB_ram_00065c82;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x95) = 0x13;
  return;
}


/* ---- disassembly ----
ram:00065c24  add -0xc,sp
ram:00065c26  st.w lp,0x8[sp]
ram:00065c2a  st.w r29,0x0[sp]
ram:00065c2e  mov r6,r29
ram:00065c30  st.w r28,0x4[sp]
ram:00065c34  mov r7,r28
ram:00065c36  zxb r28
ram:00065c38  jarl 0x0004e1e0,lp
ram:00065c3c  movhi 0x1,r10,r18
ram:00065c40  ld.bu 0x7768[r18],r17
ram:00065c44  cmp r0,r17
ram:00065c46  be 0x00065c8a
ram:00065c48  ld.w 0x98[r29],r10
ram:00065c4c  cmp 0x4,r10
ram:00065c4e  bnc 0x00065c5c
ram:00065c50  cmp 0x1,r10
ram:00065c52  bc 0x00065c82
ram:00065c54  be 0x00065c6a
ram:00065c56  cmp 0x3,r10
ram:00065c58  bc 0x00065caa
ram:00065c5a  br 0x00065cbe
ram:00065c5c  LAB_ram_00065c5c: cmp 0x5,r10
ram:00065c5e  bc 0x00065cb4
ram:00065c60  be 0x00065cbe
ram:00065c62  cmp 0x7,r10
ram:00065c64  bc 0x00065cc8
ram:00065c66  be 0x00065cd2
ram:00065c68  br 0x00065c82
ram:00065c6a  LAB_ram_00065c6a: st.b r0,0x95[r29]
ram:00065c6e  cmp r0,r28
ram:00065c70  be 0x00065ce4
ram:00065c72  movea 0x7c,r29,r6
ram:00065c76  mov r29,r8
ram:00065c78  movea 0x7d,r0,r7
ram:00065c7c  jarl 0x0003852e,lp
ram:00065c80  br 0x00065ce4
ram:00065c82  LAB_ram_00065c82: mov 0xf,r15
ram:00065c84  st.b r15,0x95[r29]
ram:00065c88  br 0x00065ce4
ram:00065c8a  LAB_ram_00065c8a: ld.w 0x98[r29],r10
ram:00065c8e  cmp 0x5,r10
ram:00065c90  bnc 0x00065c9e
ram:00065c92  cmp 0x2,r10
ram:00065c94  bc 0x00065cdc
ram:00065c96  be 0x00065caa
ram:00065c98  cmp 0x4,r10
ram:00065c9a  bc 0x00065cbe
ram:00065c9c  br 0x00065cb4
ram:00065c9e  LAB_ram_00065c9e: cmp 0x6,r10
ram:00065ca0  bc 0x00065cbe
ram:00065ca2  be 0x00065cc8
ram:00065ca4  cmp 0x7,r10
ram:00065ca6  be 0x00065cd2
ram:00065ca8  br 0x00065cdc
ram:00065caa  LAB_ram_00065caa: movea 0x14,r0,r14
ram:00065cae  st.b r14,0x95[r29]
ram:00065cb2  br 0x00065ce4
ram:00065cb4  LAB_ram_00065cb4: movea 0x11,r0,r13
ram:00065cb8  st.b r13,0x95[r29]
ram:00065cbc  br 0x00065ce4
ram:00065cbe  LAB_ram_00065cbe: movea 0x13,r0,r12
ram:00065cc2  st.b r12,0x95[r29]
ram:00065cc6  br 0x00065ce4
ram:00065cc8  LAB_ram_00065cc8: movea 0x10,r0,r11
ram:00065ccc  st.b r11,0x95[r29]
ram:00065cd0  br 0x00065ce4
ram:00065cd2  LAB_ram_00065cd2: movea 0x12,r0,r10
ram:00065cd6  st.b r10,0x95[r29]
ram:00065cda  br 0x00065ce4
ram:00065cdc  LAB_ram_00065cdc: movea 0x15,r0,r17
ram:00065ce0  st.b r17,0x95[r29]
ram:00065ce4  LAB_ram_00065ce4: ld.w 0x4[sp],r28
ram:00065ce8  ld.w 0x0[sp],r29
ram:00065cec  ld.w 0x8[sp],lp
ram:00065cf0  add 0xc,sp
ram:00065cf2  jmp [lp]
*/
