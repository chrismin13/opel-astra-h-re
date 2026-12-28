// CFuCC_UpdateDisplay @ ram:00089594  (598 bytes)

/* Display states 0 none, 1 asked, 2 showing; first message 10 s, later ones 5 s */

void CFuCC_UpdateDisplay(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x5a8);
  if (iVar1 == 0) {
    uVar2 = CFuCC_SelectNext(param_1);
    *(undefined4 *)(param_1 + 0xa00) = uVar2;
    if (*(int *)(param_1 + 0xa00) != 0) {
      *(undefined1 *)(param_1 + 0x1068) = 1;
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d3fac + 10000;
      *(undefined4 *)(param_1 + 0x5a8) = 1;
      CFuCC_RequestDisplay(param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
    }
  }
  else if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x1068) == '\0') {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d3fac + 5000;
    }
    else {
      *(uint *)(param_1 + 0xa0c) = DAT_ram_010d3fac + 10000;
    }
  }
  else if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xa00) == 0) {
      log_critical("assert failed line %d ",0x54d);
    }
    else if ((*(uint *)(param_1 + 0xa0c) <= DAT_ram_010d3fac) ||
            (**(char **)(param_1 + 0xa00) != '\0')) {
      *(undefined1 *)(param_1 + 0x1068) = 0;
      iVar1 = *(int *)(param_1 + 0xa00);
      if (**(char **)(param_1 + 0xa00) == '\0') {
        iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 0x1c);
        iVar3 = (**(code **)(iVar3 + 0x24))
                          ((int)*(short *)(iVar3 + 0x20) + *(int *)(*(int *)(param_1 + 0xa00) + 0xc)
                          );
        if (iVar3 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          *(undefined4 *)(param_1 + 0xa00) = 0;
        }
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 0xc) + 4) == 1) {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 0;
          **(undefined1 **)(param_1 + 0xa00) = 0;
          CCcMonitor_Clear(*(undefined4 *)(*(int *)(param_1 + 0xa00) + 0xc));
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 3;
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      if (*(int *)(param_1 + 0xa00) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xa00) + 4) = 2;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0xbe) {
          *(char *)(param_1 + 0x1072) = *(char *)(param_1 + 0x1072) + '\x01';
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) == 0x46) {
          *(char *)(param_1 + 0x1073) = *(char *)(param_1 + 0x1073) + '\x01';
        }
        *(undefined4 *)(param_1 + 0xa00) = 0;
      }
      iVar3 = CFuCC_SelectNext(param_1);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xa00) = iVar3;
        *(uint *)(param_1 + 0xa0c) = DAT_ram_010d3fac + 5000;
      }
      if (*(int *)(param_1 + 0xa00) == 0) {
        CFuCC_ReleaseDisplay(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
        *(undefined4 *)(param_1 + 0x5a8) = 0;
      }
      else {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc) !=
            *(int *)(*(int *)(iVar1 + 8) + 0xc)) {
          CFuCC_ReleaseDisplay(param_1,*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
          CFuCC_RequestDisplay
                    (param_1,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0xc));
        }
        CFuCC_DrawPopup(param_1);
      }
    }
  }
  else {
    log_begin(0x10,1);
    log_printf("Unknown message display state!");
  }
  return;
}


/* ---- disassembly ----
ram:00089594  add -0xc,sp
ram:00089596  st.w lp,0x8[sp]
ram:0008959a  st.w r28,0x4[sp]
ram:0008959e  st.w r29,0x0[sp]
ram:000895a2  mov r6,r29
ram:000895a4  mov 0x0,r10
ram:000895a6  mov 0x0,r28
ram:000895a8  movhi 0x10d,r0,r11
ram:000895ac  ld.w 0x3fac[r11],r11
ram:000895b0  ld.w 0x5a8[r29],r10
ram:000895b4  cmp 0x1,r10
ram:000895b6  bc 0x000895c2
ram:000895b8  be 0x0008960a
ram:000895ba  cmp 0x2,r10
ram:000895bc  be 0x0008963a
ram:000895be  jr 0x000897c6
ram:000895c2  LAB_ram_000895c2: mov r29,r6
ram:000895c4  jarl 0x0008939e,lp
ram:000895c8  st.w r10,0xa00[r29]
ram:000895cc  ld.w 0xa00[r29],r17
ram:000895d0  cmp r0,r17
ram:000895d2  bne 0x000895d8
ram:000895d4  jr 0x000897da
ram:000895d8  LAB_ram_000895d8: mov 0x1,r16
ram:000895da  st.b r16,0x1068[r29]
ram:000895de  movhi 0x10d,r0,r15
ram:000895e2  ld.w 0x3fac[r15],r15
ram:000895e6  addi 0x2710,r15,r15
ram:000895ea  st.w r15,0xa0c[r29]
ram:000895ee  mov 0x1,r14
ram:000895f0  st.w r14,0x5a8[r29]
ram:000895f4  ld.w 0xa00[r29],r13
ram:000895f8  ld.w 0x8[r13],r10
ram:000895fc  mov r29,r6
ram:000895fe  ld.w 0xc[r10],r7
ram:00089602  jarl 0x000881d4,lp
ram:00089606  jr 0x000897da
ram:0008960a  LAB_ram_0008960a: ld.bu 0x1068[r29],r12
ram:0008960e  cmp r0,r12
ram:00089610  be 0x00089626
ram:00089612  movhi 0x10d,r0,r11
ram:00089616  ld.w 0x3fac[r11],r11
ram:0008961a  addi 0x2710,r11,r11
ram:0008961e  st.w r11,0xa0c[r29]
ram:00089622  jr 0x000897da
ram:00089626  LAB_ram_00089626: movhi 0x10d,r0,r10
ram:0008962a  ld.w 0x3fac[r10],r10
ram:0008962e  addi 0x1388,r10,r10
ram:00089632  st.w r10,0xa0c[r29]
ram:00089636  jr 0x000897da
ram:0008963a  LAB_ram_0008963a: ld.w 0xa00[r29],r17
ram:0008963e  cmp r0,r17
ram:00089640  bne 0x00089654
ram:00089642  mov 0xd41c4,r6
ram:00089648  movea 0x54d,r0,r7
ram:0008964c  jarl 0x0002e340,lp
ram:00089650  jr 0x000897da
ram:00089654  LAB_ram_00089654: ld.w 0xa0c[r29],r16
ram:00089658  cmp r16,r11
ram:0008965a  bnc 0x0008966c
ram:0008965c  ld.w 0xa00[r29],r15
ram:00089660  ld.bu 0x0[r15],r14
ram:00089664  cmp r0,r14
ram:00089666  bne 0x0008966c
ram:00089668  jr 0x000897da
ram:0008966c  LAB_ram_0008966c: st.b r0,0x1068[r29]
ram:00089670  ld.w 0xa00[r29],r28
ram:00089674  ld.w 0xa00[r29],r13
ram:00089678  ld.bu 0x0[r13],r12
ram:0008967c  cmp r0,r12
ram:0008967e  be 0x000896be
ram:00089680  ld.w 0xa00[r29],r11
ram:00089684  ld.w 0xc[r11],r10
ram:00089688  ld.w 0x4[r10],r10
ram:0008968c  cmp 0x1,r10
ram:0008968e  bne 0x000896ae
ram:00089690  ld.w 0xa00[r29],r17
ram:00089694  st.w r0,0x4[r17]
ram:00089698  ld.w 0xa00[r29],r16
ram:0008969c  st.b r0,0x0[r16]
ram:000896a0  ld.w 0xa00[r29],r15
ram:000896a4  ld.w 0xc[r15],r6
ram:000896a8  jarl 0x000831b0,lp
ram:000896ac  br 0x000896b8
ram:000896ae  LAB_ram_000896ae: ld.w 0xa00[r29],r14
ram:000896b2  mov 0x3,r13
ram:000896b4  st.w r13,0x4[r14]
ram:000896b8  LAB_ram_000896b8: st.w r0,0xa00[r29]
ram:000896bc  br 0x000896fc
ram:000896be  LAB_ram_000896be: ld.w 0xa00[r29],r12
ram:000896c2  ld.w 0xc[r12],r11
ram:000896c6  ld.w 0x1c[r11],r11
ram:000896ca  addi 0x20,r11,r11
ram:000896ce  ld.w 0xa00[r29],r10
ram:000896d2  ld.h 0x0[r11],r16
ram:000896d6  ld.w 0xc[r10],r15
ram:000896da  mov r16,r17
ram:000896dc  add r15,r17
ram:000896de  mov r17,r6
ram:000896e0  ld.w 0x4[r11],r14
ram:000896e4  mov 0x896ec,lp
ram:000896ea  jmp [r14]
ram:000896ec  cmp r0,r10
ram:000896ee  bne 0x000896fc
ram:000896f0  ld.w 0xa00[r29],r13
ram:000896f4  st.w r0,0x4[r13]
ram:000896f8  st.w r0,0xa00[r29]
ram:000896fc  LAB_ram_000896fc: ld.w 0xa00[r29],r12
ram:00089700  cmp r0,r12
ram:00089702  be 0x0008974c
ram:00089704  ld.w 0xa00[r29],r11
ram:00089708  mov 0x2,r10
ram:0008970a  st.w r10,0x4[r11]
ram:0008970e  ld.w 0xa00[r29],r17
ram:00089712  ld.w 0x8[r17],r10
ram:00089716  ld.w 0xc[r10],r16
ram:0008971a  addi -0xbe,r16,r0
ram:0008971e  bne 0x0008972c
ram:00089720  ld.bu 0x1072[r29],r15
ram:00089724  add 0x1,r15
ram:00089726  st.b r15,0x1072[r29]
ram:0008972a  br 0x00089748
ram:0008972c  LAB_ram_0008972c: ld.w 0xa00[r29],r14
ram:00089730  ld.w 0x8[r14],r10
ram:00089734  ld.w 0xc[r10],r13
ram:00089738  addi -0x46,r13,r0
ram:0008973c  bne 0x00089748
ram:0008973e  ld.bu 0x1073[r29],r12
ram:00089742  add 0x1,r12
ram:00089744  st.b r12,0x1073[r29]
ram:00089748  LAB_ram_00089748: st.w r0,0xa00[r29]
ram:0008974c  LAB_ram_0008974c: mov r29,r6
ram:0008974e  jarl 0x0008939e,lp
ram:00089752  cmp r0,r10
ram:00089754  be 0x0008976a
ram:00089756  st.w r10,0xa00[r29]
ram:0008975a  movhi 0x10d,r0,r11
ram:0008975e  ld.w 0x3fac[r11],r11
ram:00089762  addi 0x1388,r11,r11
ram:00089766  st.w r11,0xa0c[r29]
ram:0008976a  LAB_ram_0008976a: ld.w 0xa00[r29],r10
ram:0008976e  cmp r0,r10
ram:00089770  bne 0x00089786
ram:00089772  ld.w 0x8[r28],r10
ram:00089776  mov r29,r6
ram:00089778  ld.w 0xc[r10],r7
ram:0008977c  jarl 0x000881f8,lp
ram:00089780  st.w r0,0x5a8[r29]
ram:00089784  br 0x000897da
ram:00089786  LAB_ram_00089786: ld.w 0xa00[r29],r17
ram:0008978a  ld.w 0x8[r17],r10
ram:0008978e  ld.w 0x8[r28],r11
ram:00089792  ld.w 0xc[r11],r16
ram:00089796  ld.w 0xc[r10],r15
ram:0008979a  cmp r16,r15
ram:0008979c  be 0x000897be
ram:0008979e  ld.w 0x8[r28],r10
ram:000897a2  mov r29,r6
ram:000897a4  ld.w 0xc[r10],r7
ram:000897a8  jarl 0x000881f8,lp
ram:000897ac  ld.w 0xa00[r29],r14
ram:000897b0  ld.w 0x8[r14],r10
ram:000897b4  mov r29,r6
ram:000897b6  ld.w 0xc[r10],r7
ram:000897ba  jarl 0x000881d4,lp
ram:000897be  LAB_ram_000897be: mov r29,r6
ram:000897c0  jarl 0x00088294,lp
ram:000897c4  br 0x000897da
ram:000897c6  LAB_ram_000897c6: movea 0x10,r0,r6
ram:000897ca  mov 0x1,r7
ram:000897cc  jarl 0x0002e1d6,lp
ram:000897d0  mov 0xd41dc,r6
ram:000897d6  jarl 0x0002e21e,lp
ram:000897da  LAB_ram_000897da: ld.w 0x8[sp],lp
ram:000897de  ld.w 0x0[sp],r29
ram:000897e2  ld.w 0x4[sp],r28
ram:000897e6  add 0xc,sp
ram:000897e8  jmp [lp]
*/
