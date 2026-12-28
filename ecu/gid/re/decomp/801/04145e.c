// FUN_ram_0004145e @ ram:0004145e  (244 bytes)

undefined4 FUN_ram_0004145e(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  
  puVar4 = local_24;
  uVar5 = 1;
  puVar3 = &DAT_ram_000cbf9a;
  puVar2 = local_18;
  do {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (puVar3 != &UNK_ram_000cbfa4);
  puVar2 = &DAT_ram_000cbfa6;
  do {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar2 != &DAT_ram_000cbfb0);
  FUN_ram_000acbce(param_1,s_25_04_2007_ram_00008578,10);
  *(undefined1 *)(param_1 + 10) = 0x2f;
  iVar1 = eeprom_read(0x11a,local_18,10);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_ram_000be544(local_18,local_24,10);
    if (iVar1 == 0) {
      FUN_ram_0006a756(0x11a,param_1,10);
      *(undefined1 *)(param_1 + 0xb) = 0x4f;
    }
    else {
      iVar1 = FUN_ram_000be544(local_18,param_1,10);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0xb) = 0x4f;
      }
      else {
        *(undefined1 *)(param_1 + 0xb) = 0x55;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0004145e  addi -0x24,sp,sp
ram:00041462  st.w lp,0x20[sp]
ram:00041466  st.w r28,0x1c[sp]
ram:0004146a  st.w r29,0x18[sp]
ram:0004146e  mov r6,r29
ram:00041470  mov 0x1,r28
ram:00041472  mov 0xcbf9a,r15
ram:00041478  movea 0xc,sp,r14
ram:0004147c  addi 0xa,r15,r13
ram:00041480  LAB_ram_00041480: ld.b 0x0[r15],r12
ram:00041484  st.b r12,0x0[r14]
ram:00041488  add 0x1,r15
ram:0004148a  add 0x1,r14
ram:0004148c  cmp r15,r13
ram:0004148e  bne 0x00041480
ram:00041490  mov 0xcbfa6,r17
ram:00041496  movea 0x0,sp,r16
ram:0004149a  addi 0xa,r17,r15
ram:0004149e  LAB_ram_0004149e: ld.b 0x0[r17],r14
ram:000414a2  st.b r14,0x0[r16]
ram:000414a6  add 0x1,r17
ram:000414a8  add 0x1,r16
ram:000414aa  cmp r17,r15
ram:000414ac  bne 0x0004149e
ram:000414ae  mov r29,r6
ram:000414b0  mov 0x8578,r7
ram:000414b6  mov 0xa,r8
ram:000414b8  jarl 0x000acbce,lp
ram:000414bc  addi 0xa,r29,r13
ram:000414c0  movea 0x2f,r0,r12
ram:000414c4  st.b r12,0x0[r13]
ram:000414c8  movea 0x11a,r0,r6
ram:000414cc  movea 0xc,sp,r7
ram:000414d0  mov 0xa,r8
ram:000414d2  jarl 0x0006aab0,lp
ram:000414d6  mov r10,r11
ram:000414d8  cmp r0,r11
ram:000414da  bne 0x000414e0
ram:000414dc  mov 0x0,r28
ram:000414de  br 0x00041538
ram:000414e0  LAB_ram_000414e0: movea 0xc,sp,r6
ram:000414e4  movea 0x0,sp,r7
ram:000414e8  mov 0xa,r8
ram:000414ea  jarl 0x000be544,lp
ram:000414ee  cmp r0,r10
ram:000414f0  bne 0x0004150c
ram:000414f2  mov r29,r7
ram:000414f4  movea 0x11a,r0,r6
ram:000414f8  mov 0xa,r8
ram:000414fa  jarl 0x0006a756,lp
ram:000414fe  addi 0xb,r29,r11
ram:00041502  movea 0x4f,r0,r10
ram:00041506  st.b r10,0x0[r11]
ram:0004150a  br 0x00041538
ram:0004150c  LAB_ram_0004150c: movea 0xc,sp,r6
ram:00041510  mov r29,r7
ram:00041512  mov 0xa,r8
ram:00041514  jarl 0x000be544,lp
ram:00041518  mov r10,r11
ram:0004151a  cmp r0,r11
ram:0004151c  bne 0x0004152c
ram:0004151e  addi 0xb,r29,r17
ram:00041522  movea 0x4f,r0,r16
ram:00041526  st.b r16,0x0[r17]
ram:0004152a  br 0x00041538
ram:0004152c  LAB_ram_0004152c: addi 0xb,r29,r15
ram:00041530  movea 0x55,r0,r14
ram:00041534  st.b r14,0x0[r15]
ram:00041538  LAB_ram_00041538: mov r28,r13
ram:0004153a  mov r13,r11
ram:0004153c  zxb r11
ram:0004153e  mov r11,r10
ram:00041540  ld.w 0x20[sp],lp
ram:00041544  ld.w 0x18[sp],r29
ram:00041548  ld.w 0x1c[sp],r28
ram:0004154c  addi 0x24,sp,sp
ram:00041550  jmp [lp]
*/
