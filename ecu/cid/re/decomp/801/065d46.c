// StartPicture_Select @ ram:00065d46  (208 bytes)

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
LAB_ram_00065dfe:
        *(undefined1 *)(param_1 + 0x95) = 0x15;
        return;
      }
      if (uVar2 == 2) goto LAB_ram_00065dcc;
      if (3 < uVar2) goto LAB_ram_00065dd6;
    }
    else if (5 < uVar2) {
      if (uVar2 == 6) {
LAB_ram_00065dea:
        *(undefined1 *)(param_1 + 0x95) = 0x10;
        return;
      }
      if (uVar2 == 7) {
LAB_ram_00065df4:
        *(undefined1 *)(param_1 + 0x95) = 0x12;
        return;
      }
      goto LAB_ram_00065dfe;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x98);
    if (uVar2 < 4) {
      if (uVar2 == 0) {
LAB_ram_00065da4:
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
LAB_ram_00065dcc:
        *(undefined1 *)(param_1 + 0x95) = 0x14;
        return;
      }
    }
    else {
      if (uVar2 < 5) {
LAB_ram_00065dd6:
        *(undefined1 *)(param_1 + 0x95) = 0x11;
        return;
      }
      if (uVar2 != 5) {
        if (uVar2 < 7) goto LAB_ram_00065dea;
        if (uVar2 == 7) goto LAB_ram_00065df4;
        goto LAB_ram_00065da4;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x95) = 0x13;
  return;
}


/* ---- disassembly ----
ram:00065d46  add -0xc,sp
ram:00065d48  st.w lp,0x8[sp]
ram:00065d4c  st.w r29,0x0[sp]
ram:00065d50  mov r6,r29
ram:00065d52  st.w r28,0x4[sp]
ram:00065d56  mov r7,r28
ram:00065d58  zxb r28
ram:00065d5a  jarl 0x0004e2ea,lp
ram:00065d5e  movhi 0x1,r10,r18
ram:00065d62  ld.bu 0x7768[r18],r17
ram:00065d66  cmp r0,r17
ram:00065d68  be 0x00065dac
ram:00065d6a  ld.w 0x98[r29],r10
ram:00065d6e  cmp 0x4,r10
ram:00065d70  bnc 0x00065d7e
ram:00065d72  cmp 0x1,r10
ram:00065d74  bc 0x00065da4
ram:00065d76  be 0x00065d8c
ram:00065d78  cmp 0x3,r10
ram:00065d7a  bc 0x00065dcc
ram:00065d7c  br 0x00065de0
ram:00065d7e  LAB_ram_00065d7e: cmp 0x5,r10
ram:00065d80  bc 0x00065dd6
ram:00065d82  be 0x00065de0
ram:00065d84  cmp 0x7,r10
ram:00065d86  bc 0x00065dea
ram:00065d88  be 0x00065df4
ram:00065d8a  br 0x00065da4
ram:00065d8c  LAB_ram_00065d8c: st.b r0,0x95[r29]
ram:00065d90  cmp r0,r28
ram:00065d92  be 0x00065e06
ram:00065d94  movea 0x7c,r29,r6
ram:00065d98  mov r29,r8
ram:00065d9a  movea 0x7d,r0,r7
ram:00065d9e  jarl 0x00038540,lp
ram:00065da2  br 0x00065e06
ram:00065da4  LAB_ram_00065da4: mov 0xf,r15
ram:00065da6  st.b r15,0x95[r29]
ram:00065daa  br 0x00065e06
ram:00065dac  LAB_ram_00065dac: ld.w 0x98[r29],r10
ram:00065db0  cmp 0x5,r10
ram:00065db2  bnc 0x00065dc0
ram:00065db4  cmp 0x2,r10
ram:00065db6  bc 0x00065dfe
ram:00065db8  be 0x00065dcc
ram:00065dba  cmp 0x4,r10
ram:00065dbc  bc 0x00065de0
ram:00065dbe  br 0x00065dd6
ram:00065dc0  LAB_ram_00065dc0: cmp 0x6,r10
ram:00065dc2  bc 0x00065de0
ram:00065dc4  be 0x00065dea
ram:00065dc6  cmp 0x7,r10
ram:00065dc8  be 0x00065df4
ram:00065dca  br 0x00065dfe
ram:00065dcc  LAB_ram_00065dcc: movea 0x14,r0,r14
ram:00065dd0  st.b r14,0x95[r29]
ram:00065dd4  br 0x00065e06
ram:00065dd6  LAB_ram_00065dd6: movea 0x11,r0,r13
ram:00065dda  st.b r13,0x95[r29]
ram:00065dde  br 0x00065e06
ram:00065de0  LAB_ram_00065de0: movea 0x13,r0,r12
ram:00065de4  st.b r12,0x95[r29]
ram:00065de8  br 0x00065e06
ram:00065dea  LAB_ram_00065dea: movea 0x10,r0,r11
ram:00065dee  st.b r11,0x95[r29]
ram:00065df2  br 0x00065e06
ram:00065df4  LAB_ram_00065df4: movea 0x12,r0,r10
ram:00065df8  st.b r10,0x95[r29]
ram:00065dfc  br 0x00065e06
ram:00065dfe  LAB_ram_00065dfe: movea 0x15,r0,r17
ram:00065e02  st.b r17,0x95[r29]
ram:00065e06  LAB_ram_00065e06: ld.w 0x4[sp],r28
ram:00065e0a  ld.w 0x0[sp],r29
ram:00065e0e  ld.w 0x8[sp],lp
ram:00065e12  add 0xc,sp
ram:00065e14  jmp [lp]
*/
