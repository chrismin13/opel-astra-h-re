// CFuCC_StoreHealCounters @ ram:0008961c  (586 bytes)

/* Writes them back */

void CFuCC_StoreHealCounters(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_2c;
  
  param_3 = param_3 & 0xff;
  memset(&local_2c,0,0x20);
  uVar1 = 0;
  uVar2 = 0;
  while ((uVar2 < 8 && (uVar1 < param_3))) {
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(&local_2c + uVar2) =
             *(byte *)(&local_2c + uVar2) & 0xe0 |
             *(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)(&local_2c + uVar2) =
             *(ushort *)(&local_2c + uVar2) & 0xfc1f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 5;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 1) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 1) & 0x83 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 2;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        (&local_2c)[uVar2] =
             (&local_2c)[uVar2] & 0xfff07fff |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 0xf;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(ushort *)((int)&local_2c + uVar2 * 4 + 2) =
             *(ushort *)((int)&local_2c + uVar2 * 4 + 2) & 0xfe0f |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 4;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    if (uVar1 < param_3) {
      if (*(int *)(uVar1 * 0x18 + param_2 + 8) != 0) {
        *(byte *)((int)&local_2c + uVar2 * 4 + 3) =
             *(byte *)((int)&local_2c + uVar2 * 4 + 3) & 0xc1 |
             (*(byte *)(*(int *)(uVar1 * 0x18 + param_2 + 8) + 0x11) & 0x1f) << 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  eeprom_write(0x304,&local_2c,0x20);
  return;
}


/* ---- disassembly ----
ram:0008961c  addi -0x2c,sp,sp
ram:00089620  st.w lp,0x28[sp]
ram:00089624  st.w r28,0x24[sp]
ram:00089628  st.w r29,0x20[sp]
ram:0008962c  mov r7,r29
ram:0008962e  mov r8,r28
ram:00089630  zxb r28
ram:00089632  movea 0x0,sp,r10
ram:00089636  mov r10,r6
ram:00089638  mov 0x0,r7
ram:0008963a  movea 0x20,r0,r8
ram:0008963e  jarl 0x000aad42,lp
ram:00089642  mov 0x0,r9
ram:00089644  mov 0x0,lp
ram:00089646  jr 0x0008982e
ram:0008964a  LAB_ram_0008964a: mov r9,r17
ram:0008964c  mov r28,r16
ram:0008964e  cmp r16,r17
ram:00089650  bnc 0x00089698
ram:00089652  mulhi 0x18,r9,r15
ram:00089656  mov r15,r14
ram:00089658  add r29,r14
ram:0008965a  ld.w 0x8[r14],r13
ram:0008965e  cmp r0,r13
ram:00089660  be 0x00089694
ram:00089662  mulhi 0x18,r9,r12
ram:00089666  mov r12,r11
ram:00089668  add r29,r11
ram:0008966a  ld.w 0x8[r11],r11
ram:0008966e  mov lp,r17
ram:00089670  shl 0x2,r17
ram:00089672  mov r17,r10
ram:00089674  movea 0x0,sp,r15
ram:00089678  mov r10,r16
ram:0008967a  add r15,r16
ram:0008967c  ld.bu 0x11[r11],r14
ram:00089680  ld.b 0x0[r16],r13
ram:00089684  movea 0xe0,r0,r18
ram:00089688  and r18,r13
ram:0008968a  andi 0x1f,r14,r12
ram:0008968e  or r12,r13
ram:00089690  st.b r13,0x0[r16]
ram:00089694  LAB_ram_00089694: add 0x1,r9
ram:00089696  zxb r9
ram:00089698  LAB_ram_00089698: mov r9,r11
ram:0008969a  mov r28,r10
ram:0008969c  cmp r10,r11
ram:0008969e  bnc 0x000896e8
ram:000896a0  mulhi 0x18,r9,r17
ram:000896a4  mov r17,r16
ram:000896a6  add r29,r16
ram:000896a8  ld.w 0x8[r16],r15
ram:000896ac  cmp r0,r15
ram:000896ae  be 0x000896e4
ram:000896b0  mulhi 0x18,r9,r14
ram:000896b4  mov r14,r13
ram:000896b6  add r29,r13
ram:000896b8  ld.w 0x8[r13],r13
ram:000896bc  mov lp,r11
ram:000896be  shl 0x2,r11
ram:000896c0  mov r11,r12
ram:000896c2  movea 0x0,sp,r17
ram:000896c6  mov r12,r10
ram:000896c8  add r17,r10
ram:000896ca  ld.bu 0x11[r13],r16
ram:000896ce  ld.h 0x0[r10],r15
ram:000896d2  movea -0x3e1,r0,r18
ram:000896d6  and r18,r15
ram:000896d8  andi 0x1f,r16,r14
ram:000896dc  shl 0x5,r14
ram:000896de  or r14,r15
ram:000896e0  st.h r15,0x0[r10]
ram:000896e4  LAB_ram_000896e4: add 0x1,r9
ram:000896e6  zxb r9
ram:000896e8  LAB_ram_000896e8: mov r9,r13
ram:000896ea  mov r28,r12
ram:000896ec  cmp r12,r13
ram:000896ee  bnc 0x00089738
ram:000896f0  mulhi 0x18,r9,r11
ram:000896f4  mov r11,r10
ram:000896f6  add r29,r10
ram:000896f8  ld.w 0x8[r10],r17
ram:000896fc  cmp r0,r17
ram:000896fe  be 0x00089734
ram:00089700  mulhi 0x18,r9,r16
ram:00089704  mov r16,r15
ram:00089706  add r29,r15
ram:00089708  ld.w 0x8[r15],r10
ram:0008970c  mov lp,r13
ram:0008970e  shl 0x2,r13
ram:00089710  mov r13,r14
ram:00089712  movea 0x0,sp,r11
ram:00089716  mov r14,r12
ram:00089718  add r11,r12
ram:0008971a  ld.bu 0x11[r10],r10
ram:0008971e  ld.b 0x1[r12],r17
ram:00089722  movea 0x83,r0,r18
ram:00089726  and r18,r17
ram:00089728  andi 0x1f,r10,r16
ram:0008972c  shl 0x2,r16
ram:0008972e  or r16,r17
ram:00089730  st.b r17,0x1[r12]
ram:00089734  LAB_ram_00089734: add 0x1,r9
ram:00089736  zxb r9
ram:00089738  LAB_ram_00089738: mov r9,r15
ram:0008973a  mov r28,r14
ram:0008973c  cmp r14,r15
ram:0008973e  bnc 0x0008978a
ram:00089740  mulhi 0x18,r9,r13
ram:00089744  mov r13,r12
ram:00089746  add r29,r12
ram:00089748  ld.w 0x8[r12],r11
ram:0008974c  cmp r0,r11
ram:0008974e  be 0x00089786
ram:00089750  mulhi 0x18,r9,r10
ram:00089754  mov r10,r17
ram:00089756  add r29,r17
ram:00089758  ld.w 0x8[r17],r10
ram:0008975c  mov lp,r15
ram:0008975e  shl 0x2,r15
ram:00089760  mov r15,r16
ram:00089762  movea 0x0,sp,r13
ram:00089766  mov r16,r14
ram:00089768  add r13,r14
ram:0008976a  ld.bu 0x11[r10],r12
ram:0008976e  ld.w 0x0[r14],r11
ram:00089772  mov 0xfff07fff,r18
ram:00089778  and r18,r11
ram:0008977a  andi 0x1f,r12,r10
ram:0008977e  shl 0xf,r10
ram:00089780  or r10,r11
ram:00089782  st.w r11,0x0[r14]
ram:00089786  LAB_ram_00089786: add 0x1,r9
ram:00089788  zxb r9
ram:0008978a  LAB_ram_0008978a: mov r9,r17
ram:0008978c  mov r28,r16
ram:0008978e  cmp r16,r17
ram:00089790  bnc 0x000897da
ram:00089792  mulhi 0x18,r9,r15
ram:00089796  mov r15,r14
ram:00089798  add r29,r14
ram:0008979a  ld.w 0x8[r14],r13
ram:0008979e  cmp r0,r13
ram:000897a0  be 0x000897d6
ram:000897a2  mulhi 0x18,r9,r12
ram:000897a6  mov r12,r11
ram:000897a8  add r29,r11
ram:000897aa  ld.w 0x8[r11],r11
ram:000897ae  mov lp,r17
ram:000897b0  shl 0x2,r17
ram:000897b2  mov r17,r10
ram:000897b4  movea 0x0,sp,r15
ram:000897b8  mov r10,r16
ram:000897ba  add r15,r16
ram:000897bc  ld.bu 0x11[r11],r14
ram:000897c0  ld.h 0x2[r16],r13
ram:000897c4  movea -0x1f1,r0,r18
ram:000897c8  and r18,r13
ram:000897ca  andi 0x1f,r14,r12
ram:000897ce  shl 0x4,r12
ram:000897d0  or r12,r13
ram:000897d2  st.h r13,0x2[r16]
ram:000897d6  LAB_ram_000897d6: add 0x1,r9
ram:000897d8  zxb r9
ram:000897da  LAB_ram_000897da: mov r9,r11
ram:000897dc  mov r28,r10
ram:000897de  cmp r10,r11
ram:000897e0  bnc 0x0008982a
ram:000897e2  mulhi 0x18,r9,r17
ram:000897e6  mov r17,r16
ram:000897e8  add r29,r16
ram:000897ea  ld.w 0x8[r16],r15
ram:000897ee  cmp r0,r15
ram:000897f0  be 0x00089826
ram:000897f2  mulhi 0x18,r9,r14
ram:000897f6  mov r14,r13
ram:000897f8  add r29,r13
ram:000897fa  ld.w 0x8[r13],r13
ram:000897fe  mov lp,r11
ram:00089800  shl 0x2,r11
ram:00089802  mov r11,r12
ram:00089804  movea 0x0,sp,r17
ram:00089808  mov r12,r10
ram:0008980a  add r17,r10
ram:0008980c  ld.bu 0x11[r13],r16
ram:00089810  ld.b 0x3[r10],r15
ram:00089814  movea 0xc1,r0,r18
ram:00089818  and r18,r15
ram:0008981a  andi 0x1f,r16,r14
ram:0008981e  shl 0x1,r14
ram:00089820  or r14,r15
ram:00089822  st.b r15,0x3[r10]
ram:00089826  LAB_ram_00089826: add 0x1,r9
ram:00089828  zxb r9
ram:0008982a  LAB_ram_0008982a: add 0x1,lp
ram:0008982c  zxb lp
ram:0008982e  LAB_ram_0008982e: mov lp,r13
ram:00089830  cmp 0x8,r13
ram:00089832  bc 0x00089836
ram:00089834  br 0x00089842
ram:00089836  LAB_ram_00089836: mov r9,r12
ram:00089838  mov r28,r11
ram:0008983a  cmp r11,r12
ram:0008983c  bnc 0x00089842
ram:0008983e  jr 0x0008964a
ram:00089842  LAB_ram_00089842: movea 0x0,sp,r10
ram:00089846  mov r10,r7
ram:00089848  movea 0x304,r0,r6
ram:0008984c  movea 0x20,r0,r8
ram:00089850  jarl 0x00069156,lp
ram:00089854  ld.w 0x28[sp],lp
ram:00089858  ld.w 0x20[sp],r29
ram:0008985c  ld.w 0x24[sp],r28
ram:00089860  addi 0x2c,sp,sp
ram:00089864  jmp [lp]
*/
