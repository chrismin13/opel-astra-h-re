// FUN_ram_000701ca @ ram:000701ca  (162 bytes)

void FUN_ram_000701ca(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  
  pbVar2 = (byte *)0x0;
  puVar3 = (undefined4 *)0x0;
  puVar1 = (undefined *)0x0;
  if (param_1 == 1) {
    pbVar2 = &DAT_ram_01002304;
    puVar3 = &DAT_ram_010022d4;
    puVar1 = &DAT_ram_010022ec;
  }
  else if (param_1 == 7) {
    pbVar2 = &DAT_ram_01002305;
    puVar3 = &DAT_ram_010022dc;
    puVar1 = &DAT_ram_010022f4;
  }
  else if (param_1 == 8) {
    pbVar2 = &DAT_ram_01002306;
    puVar3 = &DAT_ram_010022e4;
    puVar1 = &DAT_ram_010022fc;
  }
  if (((pbVar2 == (byte *)0x0) || (puVar3 == (undefined4 *)0x0)) || (puVar1 == (undefined *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *pbVar2 = *pbVar2 + 1;
    if (1 < *pbVar2) {
      *pbVar2 = 0;
    }
    *param_2 = puVar3 + *pbVar2;
    *param_3 = puVar1 + (uint)*pbVar2 * 4;
  }
  return;
}


/* ---- disassembly ----
ram:000701ca  mov 0x0,r10
ram:000701cc  mov 0x0,r11
ram:000701ce  mov 0x0,r9
ram:000701d0  mov r6,r12
ram:000701d2  cmp 0x1,r12
ram:000701d4  be 0x000701e0
ram:000701d6  cmp 0x7,r12
ram:000701d8  be 0x000701f4
ram:000701da  cmp 0x8,r12
ram:000701dc  be 0x00070208
ram:000701de  br 0x0007021a
ram:000701e0  LAB_ram_000701e0: mov 0x1002304,r10
ram:000701e6  mov 0x10022d4,r11
ram:000701ec  mov 0x10022ec,r9
ram:000701f2  br 0x0007021a
ram:000701f4  LAB_ram_000701f4: mov 0x1002305,r10
ram:000701fa  mov 0x10022dc,r11
ram:00070200  mov 0x10022f4,r9
ram:00070206  br 0x0007021a
ram:00070208  LAB_ram_00070208: mov 0x1002306,r10
ram:0007020e  mov 0x10022e4,r11
ram:00070214  mov 0x10022fc,r9
ram:0007021a  LAB_ram_0007021a: cmp r0,r10
ram:0007021c  be 0x00070262
ram:0007021e  cmp r0,r11
ram:00070220  be 0x00070262
ram:00070222  cmp r0,r9
ram:00070224  be 0x00070262
ram:00070226  ld.bu 0x0[r10],r17
ram:0007022a  add 0x1,r17
ram:0007022c  st.b r17,0x0[r10]
ram:00070230  ld.bu 0x0[r10],r16
ram:00070234  cmp 0x2,r16
ram:00070236  bc 0x0007023c
ram:00070238  st.b r0,0x0[r10]
ram:0007023c  LAB_ram_0007023c: ld.bu 0x0[r10],r13
ram:00070240  mov r13,r14
ram:00070242  shl 0x2,r14
ram:00070244  mov r14,r15
ram:00070246  mov r15,r12
ram:00070248  add r11,r12
ram:0007024a  st.w r12,0x0[r7]
ram:0007024e  ld.bu 0x0[r10],r17
ram:00070252  mov r17,r10
ram:00070254  shl 0x2,r10
ram:00070256  mov r10,r11
ram:00070258  mov r11,r16
ram:0007025a  add r9,r16
ram:0007025c  st.w r16,0x0[r8]
ram:00070260  br 0x0007026a
ram:00070262  LAB_ram_00070262: st.w r0,0x0[r7]
ram:00070266  st.w r0,0x0[r8]
ram:0007026a  LAB_ram_0007026a: jmp [lp]
*/
