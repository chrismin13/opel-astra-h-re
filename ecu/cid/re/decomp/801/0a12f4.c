// Key_ProcessGroupAllow @ ram:000a12f4  (226 bytes)

/* Mask who may take it */

void Key_ProcessGroupAllow(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar3 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    if (*(int *)(&DAT_ram_010c2698 + iVar3) == 6) {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("ProcessKeyGroupAllow: Internal FU 0x%x tried to set allow mask for internal key group 0x%x, not allowed"
                 ,*param_1,(&key_group_state)[iVar3]);
    }
    else {
      bVar2 = 1;
      uVar1 = 0;
      do {
        if ((&DAT_ram_01082850)[uVar1] == *param_1) {
          if (*(char *)((int)param_1 + 5) != '\0') {
            (&DAT_ram_010c26a0)[iVar3] = (&DAT_ram_010c26a0)[iVar3] | bVar2;
            return;
          }
          (&DAT_ram_010c26a0)[iVar3] = (&DAT_ram_010c26a0)[iVar3] & ~bVar2;
          return;
        }
        bVar2 = bVar2 << 1;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 5);
    }
  }
  else {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessKeyGroupAllow: Unknown key group 0x%x from FU 0x%x",(char)param_1[1],*param_1
              );
  }
  return;
}


/* ---- disassembly ----
ram:000a12f4  add -0xc,sp
ram:000a12f6  st.w lp,0x8[sp]
ram:000a12fa  st.w r28,0x4[sp]
ram:000a12fe  st.w r29,0x0[sp]
ram:000a1302  mov r6,r28
ram:000a1304  ld.bu 0x4[r28],r17
ram:000a1308  cmp 0x7,r17
ram:000a130a  bnc 0x000a13a4
ram:000a130c  ld.bu 0x4[r28],r15
ram:000a1310  mulhi 0x2c,r15,r16
ram:000a1314  mov 0x10c2694,r14
ram:000a131a  mov r16,r29
ram:000a131c  add r14,r29
ram:000a131e  ld.w 0x4[r29],r13
ram:000a1322  cmp 0x6,r13
ram:000a1324  be 0x000a1380
ram:000a1326  mov 0x1,r13
ram:000a1328  mov 0x0,r9
ram:000a132a  LAB_ram_000a132a: mov r9,r11
ram:000a132c  shl 0x2,r11
ram:000a132e  mov r11,r12
ram:000a1330  mov 0x1082850,r17
ram:000a1336  mov r12,r10
ram:000a1338  add r17,r10
ram:000a133a  ld.w 0x0[r28],r16
ram:000a133e  ld.w 0x0[r10],r15
ram:000a1342  cmp r16,r15
ram:000a1344  bne 0x000a136c
ram:000a1346  ld.bu 0x5[r28],r14
ram:000a134a  cmp r0,r14
ram:000a134c  be 0x000a135c
ram:000a134e  mov r13,r12
ram:000a1350  ld.bu 0xc[r29],r11
ram:000a1354  or r12,r11
ram:000a1356  st.b r11,0xc[r29]
ram:000a135a  br 0x000a13c6
ram:000a135c  LAB_ram_000a135c: mov r13,r10
ram:000a135e  not r10,r17
ram:000a1360  ld.bu 0xc[r29],r16
ram:000a1364  and r17,r16
ram:000a1366  st.b r16,0xc[r29]
ram:000a136a  br 0x000a13c6
ram:000a136c  LAB_ram_000a136c: mov r13,r15
ram:000a136e  shl 0x1,r15
ram:000a1370  mov r15,r13
ram:000a1372  zxb r13
ram:000a1374  add 0x1,r9
ram:000a1376  zxb r9
ram:000a1378  mov r9,r14
ram:000a137a  cmp 0x5,r14
ram:000a137c  bc 0x000a132a
ram:000a137e  br 0x000a13c6
ram:000a1380  LAB_ram_000a1380: movhi 0x10c,r0,r6
ram:000a1384  ld.w 0x2400[r6],r6
ram:000a1388  mov 0x1,r7
ram:000a138a  jarl 0x0002e1d4,lp
ram:000a138e  ld.w 0x0[r28],r7
ram:000a1392  ld.bu 0x0[r29],r13
ram:000a1396  mov r13,r8
ram:000a1398  mov 0xd7948,r6
ram:000a139e  jarl 0x0002e230,lp
ram:000a13a2  br 0x000a13c6
ram:000a13a4  LAB_ram_000a13a4: movhi 0x10c,r0,r6
ram:000a13a8  ld.w 0x2400[r6],r6
ram:000a13ac  mov 0x1,r7
ram:000a13ae  jarl 0x0002e1d4,lp
ram:000a13b2  ld.bu 0x4[r28],r12
ram:000a13b6  mov r12,r7
ram:000a13b8  ld.w 0x0[r28],r8
ram:000a13bc  mov 0xd790c,r6
ram:000a13c2  jarl 0x0002e230,lp
ram:000a13c6  LAB_ram_000a13c6: ld.w 0x8[sp],lp
ram:000a13ca  ld.w 0x0[sp],r29
ram:000a13ce  ld.w 0x4[sp],r28
ram:000a13d2  add 0xc,sp
ram:000a13d4  jmp [lp]
*/
