// CFuCC_RunMonitors @ ram:00088f7c  (422 bytes)

/* Runs all 46 entries; ignition off clears them */

void CFuCC_RunMonitors(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bStack_16;
  
  *(undefined4 *)(param_1 + 0xa04) = 0;
  *(undefined1 *)(param_1 + 0x1070) = 0;
  *(undefined1 *)(param_1 + 0x1071) = 0;
  *(undefined1 *)(param_1 + 0x1072) = 0;
  *(undefined1 *)(param_1 + 0x1073) = 0;
  uVar3 = 0;
  do {
    bStack_16 = (byte)(&DAT_ram_000d3f96)[uVar3 * 2];
    if (*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) {
      if (param_2 == '\0') {
        iVar2 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar2 + 0x34))
                  ((int)*(short *)(iVar2 + 0x30) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc));
        *(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5b4) = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        uVar1 = 0;
        if ((*(char *)(param_1 + 0x5ad) != '\0') &&
           ((bStack_16 &
            *(byte *)((uint)(byte)((char)(&DAT_ram_000d3f94)[uVar3 * 2] + 0x5f) + param_1 + 0x1076))
            != 0)) {
          uVar1 = 1;
        }
        (**(code **)(iVar2 + 0x1c))
                  ((int)*(short *)(iVar2 + 0x18) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),uVar1);
        if (*(int *)(param_1 + 0xa00) != uVar3 * 0x18 + param_1 + 0x5b0) {
          CFuCC_UpdateEntry(param_1,uVar3 * 0x18 + param_1 + 0x5b0,param_2);
        }
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x2e);
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:00088f7c  addi -0x18,sp,sp
ram:00088f80  st.w lp,0x14[sp]
ram:00088f84  st.w r26,0x10[sp]
ram:00088f88  st.w r27,0xc[sp]
ram:00088f8c  st.w r28,0x8[sp]
ram:00088f90  st.w r29,0x4[sp]
ram:00088f94  mov r6,r29
ram:00088f96  mov r7,r27
ram:00088f98  zxb r27
ram:00088f9a  st.w r0,0xa04[r29]
ram:00088f9e  st.b r0,0x1070[r29]
ram:00088fa2  st.b r0,0x1071[r29]
ram:00088fa6  st.b r0,0x1072[r29]
ram:00088faa  st.b r0,0x1073[r29]
ram:00088fae  mov 0x0,r28
ram:00088fb0  LAB_ram_00088fb0: mov r28,r16
ram:00088fb2  shl 0x2,r16
ram:00088fb4  mov r16,r17
ram:00088fb6  mov 0xd3f94,r14
ram:00088fbc  mov r17,r15
ram:00088fbe  add r14,r15
ram:00088fc0  mov r15,r13
ram:00088fc2  movea 0x0,sp,r12
ram:00088fc6  ld.h 0x0[r13],r11
ram:00088fca  st.h r11,0x0[r12]
ram:00088fce  ld.h 0x2[r13],r10
ram:00088fd2  st.h r10,0x2[r12]
ram:00088fd6  ld.bu 0x2[sp],r10
ram:00088fda  ld.hu 0x0[sp],r17
ram:00088fde  addi -0xa1,r17,r16
ram:00088fe2  mov r16,r15
ram:00088fe4  zxb r15
ram:00088fe6  mov r15,r11
ram:00088fe8  movea 0x1076,r29,r13
ram:00088fec  mov r11,r14
ram:00088fee  add r13,r14
ram:00088ff0  ld.bu 0x0[r14],r12
ram:00088ff4  mov r10,r11
ram:00088ff6  mov r11,r10
ram:00088ff8  and r12,r10
ram:00088ffa  cmp r0,r10
ram:00088ffc  be 0x00089002
ram:00088ffe  mov 0x1,r10
ram:00089000  br 0x00089004
ram:00089002  LAB_ram_00089002: mov 0x0,r10
ram:00089004  LAB_ram_00089004: mov r10,r26
ram:00089006  mulhi 0x18,r28,r17
ram:0008900a  movea 0x5b0,r29,r15
ram:0008900e  mov r17,r16
ram:00089010  add r15,r16
ram:00089012  ld.w 0xc[r16],r14
ram:00089016  cmp r0,r14
ram:00089018  be 0x000890f4
ram:0008901a  mov r27,r13
ram:0008901c  cmp r0,r13
ram:0008901e  be 0x000890a6
ram:00089020  mulhi 0x18,r28,r12
ram:00089024  movea 0x5b0,r29,r10
ram:00089028  mov r12,r11
ram:0008902a  add r10,r11
ram:0008902c  ld.w 0xc[r11],r17
ram:00089030  ld.w 0x1c[r17],r9
ram:00089034  addi 0x18,r9,r9
ram:00089038  mov 0x0,r8
ram:0008903a  ld.bu 0x5ad[r29],r16
ram:0008903e  cmp r0,r16
ram:00089040  be 0x0008904a
ram:00089042  mov r26,r15
ram:00089044  cmp r0,r15
ram:00089046  be 0x0008904a
ram:00089048  mov 0x1,r8
ram:0008904a  LAB_ram_0008904a: mulhi 0x18,r28,r14
ram:0008904e  movea 0x5b0,r29,r12
ram:00089052  mov r14,r13
ram:00089054  add r12,r13
ram:00089056  ld.h 0x0[r9],r10
ram:0008905a  ld.w 0xc[r13],r17
ram:0008905e  mov r10,r11
ram:00089060  add r17,r11
ram:00089062  mov r11,r6
ram:00089064  mov r8,r16
ram:00089066  zxb r16
ram:00089068  mov r16,r15
ram:0008906a  mov r15,r7
ram:0008906c  ld.w 0x4[r9],r14
ram:00089070  mov 0x89078,lp
ram:00089076  jmp [r14]
ram:00089078  mulhi 0x18,r28,r13
ram:0008907c  movea 0x5b0,r29,r11
ram:00089080  mov r13,r12
ram:00089082  add r11,r12
ram:00089084  ld.w 0xa00[r29],r10
ram:00089088  cmp r12,r10
ram:0008908a  be 0x000890f4
ram:0008908c  mov r29,r6
ram:0008908e  mulhi 0x18,r28,r17
ram:00089092  movea 0x5b0,r29,r15
ram:00089096  mov r17,r16
ram:00089098  add r15,r16
ram:0008909a  mov r16,r7
ram:0008909c  mov r27,r14
ram:0008909e  mov r14,r8
ram:000890a0  jarl 0x00089122,lp
ram:000890a4  br 0x000890f4
ram:000890a6  LAB_ram_000890a6: mulhi 0x18,r28,r13
ram:000890aa  movea 0x5b0,r29,r11
ram:000890ae  mov r13,r12
ram:000890b0  add r11,r12
ram:000890b2  ld.w 0xc[r12],r10
ram:000890b6  ld.w 0x1c[r10],r10
ram:000890ba  addi 0x30,r10,r10
ram:000890be  mulhi 0x18,r28,r17
ram:000890c2  movea 0x5b0,r29,r15
ram:000890c6  mov r17,r16
ram:000890c8  add r15,r16
ram:000890ca  ld.h 0x0[r10],r13
ram:000890ce  ld.w 0xc[r16],r12
ram:000890d2  mov r13,r14
ram:000890d4  add r12,r14
ram:000890d6  mov r14,r6
ram:000890d8  ld.w 0x4[r10],r11
ram:000890dc  mov 0x890e4,lp
ram:000890e2  jmp [r11]
ram:000890e4  mulhi 0x18,r28,r10
ram:000890e8  movea 0x5b0,r29,r16
ram:000890ec  mov r10,r17
ram:000890ee  add r16,r17
ram:000890f0  st.w r0,0x4[r17]
ram:000890f4  LAB_ram_000890f4: add 0x1,r28
ram:000890f6  zxb r28
ram:000890f8  mov r28,r15
ram:000890fa  addi -0x2e,r15,r0
ram:000890fe  bc 0x00089104
ram:00089100  jr 0x00088fb0
ram:00089104  LAB_ram_00089104: jarl 0x00008ac0,lp
ram:00089108  ld.w 0x14[sp],lp
ram:0008910c  ld.w 0x4[sp],r29
ram:00089110  ld.w 0x8[sp],r28
ram:00089114  ld.w 0xc[sp],r27
ram:00089118  ld.w 0x10[sp],r26
ram:0008911c  addi 0x18,sp,sp
ram:00089120  jmp [lp]
*/
