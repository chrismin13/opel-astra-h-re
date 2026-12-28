// FUN_ram_0002d706 @ ram:0002d706  (404 bytes)

void FUN_ram_0002d706(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_ram_010001b5 = 0;
  uVar3 = 0;
  do {
    uVar1 = FUN_ram_00039d5e(uVar3);
    uVar2 = FUN_ram_000be49e(uVar1);
    uVar2 = uVar2 & 0xffff;
    if (9 < uVar2) {
      uVar2 = 9;
    }
    uVar1 = FUN_ram_00039d5e(uVar3);
    FUN_ram_000be44a(&DAT_ram_01046579 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    uVar1 = FUN_ram_00039d5e(uVar3);
    FUN_ram_000be44a(&DAT_ram_01046586 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    (&DAT_ram_01046586)[uVar2 + uVar3 * 0x1c] = 0;
    FUN_ram_0002f0d8(&DAT_ram_01046586 + uVar3 * 0x1c);
    (&DAT_ram_01046579)[uVar2 + uVar3 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x104657a) = 9;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x104657b) = 0;
    (&DAT_ram_01046577)[uVar3 * 0x1c] = 1;
    (&DAT_ram_01046578)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x18);
  uVar3 = 0x18;
  do {
    (&DAT_ram_01046577)[uVar3 * 0x1c] = 0;
    (&DAT_ram_01046578)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x22);
  FUN_ram_0002efcc();
  return;
}


/* ---- disassembly ----
ram:0002d706  add -0xc,sp
ram:0002d708  st.w lp,0x8[sp]
ram:0002d70c  st.w r28,0x4[sp]
ram:0002d710  st.w r29,0x0[sp]
ram:0002d714  movhi 0x100,r0,r1
ram:0002d718  st.b r0,0x1b5[r1]
ram:0002d71c  mov 0x0,r29
ram:0002d71e  LAB_ram_0002d71e: mov r29,r17
ram:0002d720  mov r17,r6
ram:0002d722  jarl 0x00039d5e,lp
ram:0002d726  mov r10,r6
ram:0002d728  jarl 0x000be49e,lp
ram:0002d72c  zxh r10
ram:0002d72e  mov r10,r28
ram:0002d730  mov r28,r16
ram:0002d732  cmp 0x9,r16
ram:0002d734  bnh 0x0002d738
ram:0002d736  mov 0x9,r28
ram:0002d738  LAB_ram_0002d738: mov r29,r15
ram:0002d73a  mov r15,r6
ram:0002d73c  jarl 0x00039d5e,lp
ram:0002d740  mulhi 0x1c,r29,r14
ram:0002d744  mov 0x1046577,r12
ram:0002d74a  mov r14,r13
ram:0002d74c  add r12,r13
ram:0002d74e  movea 0x2,r13,r6
ram:0002d752  mov r10,r7
ram:0002d754  mov r28,r11
ram:0002d756  addi 0x1,r11,r10
ram:0002d75a  mov r10,r8
ram:0002d75c  jarl 0x000be44a,lp
ram:0002d760  mov r29,r17
ram:0002d762  mov r17,r6
ram:0002d764  jarl 0x00039d5e,lp
ram:0002d768  mulhi 0x1c,r29,r16
ram:0002d76c  mov 0x1046577,r14
ram:0002d772  mov r16,r15
ram:0002d774  add r14,r15
ram:0002d776  movea 0xf,r15,r6
ram:0002d77a  mov r10,r7
ram:0002d77c  mov r28,r13
ram:0002d77e  addi 0x1,r13,r12
ram:0002d782  mov r12,r8
ram:0002d784  jarl 0x000be44a,lp
ram:0002d788  mulhi 0x1c,r29,r11
ram:0002d78c  mov 0x1046577,r17
ram:0002d792  mov r11,r10
ram:0002d794  add r17,r10
ram:0002d796  movea 0xf,r10,r15
ram:0002d79a  mov r28,r16
ram:0002d79c  add r15,r16
ram:0002d79e  st.b r0,0x0[r16]
ram:0002d7a2  mulhi 0x1c,r29,r14
ram:0002d7a6  mov 0x1046577,r12
ram:0002d7ac  mov r14,r13
ram:0002d7ae  add r12,r13
ram:0002d7b0  movea 0xf,r13,r6
ram:0002d7b4  jarl 0x0002f0d8,lp
ram:0002d7b8  mulhi 0x1c,r29,r11
ram:0002d7bc  mov 0x1046577,r17
ram:0002d7c2  mov r11,r10
ram:0002d7c4  add r17,r10
ram:0002d7c6  movea 0x2,r10,r15
ram:0002d7ca  mov r28,r16
ram:0002d7cc  add r15,r16
ram:0002d7ce  movea 0x3a,r0,r14
ram:0002d7d2  st.b r14,0x0[r16]
ram:0002d7d6  mulhi 0x1c,r29,r13
ram:0002d7da  mov 0x1046577,r11
ram:0002d7e0  mov r13,r12
ram:0002d7e2  add r11,r12
ram:0002d7e4  movea 0x2,r12,r17
ram:0002d7e8  addi 0x1,r17,r10
ram:0002d7ec  mov r28,r16
ram:0002d7ee  mov r16,r15
ram:0002d7f0  add r10,r15
ram:0002d7f2  mov 0x9,r14
ram:0002d7f4  st.b r14,0x0[r15]
ram:0002d7f8  mulhi 0x1c,r29,r13
ram:0002d7fc  mov 0x1046577,r11
ram:0002d802  mov r13,r12
ram:0002d804  add r11,r12
ram:0002d806  movea 0x2,r12,r17
ram:0002d80a  addi 0x2,r17,r10
ram:0002d80e  mov r28,r16
ram:0002d810  mov r16,r15
ram:0002d812  add r10,r15
ram:0002d814  st.b r0,0x0[r15]
ram:0002d818  mulhi 0x1c,r29,r14
ram:0002d81c  mov 0x1046577,r12
ram:0002d822  mov r14,r13
ram:0002d824  add r12,r13
ram:0002d826  mov 0x1,r11
ram:0002d828  st.b r11,0x0[r13]
ram:0002d82c  mulhi 0x1c,r29,r10
ram:0002d830  mov 0x1046577,r16
ram:0002d836  mov r10,r17
ram:0002d838  add r16,r17
ram:0002d83a  mov 0x1,r15
ram:0002d83c  st.b r15,0x1[r17]
ram:0002d840  add 0x1,r29
ram:0002d842  zxb r29
ram:0002d844  mov r29,r14
ram:0002d846  addi -0x18,r14,r0
ram:0002d84a  bc 0x0002d850
ram:0002d84c  jr 0x0002d71e
ram:0002d850  LAB_ram_0002d850: movea 0x18,r0,r29
ram:0002d854  LAB_ram_0002d854: mulhi 0x1c,r29,r13
ram:0002d858  mov 0x1046577,r11
ram:0002d85e  mov r13,r12
ram:0002d860  add r11,r12
ram:0002d862  st.b r0,0x0[r12]
ram:0002d866  mulhi 0x1c,r29,r10
ram:0002d86a  mov 0x1046577,r16
ram:0002d870  mov r10,r17
ram:0002d872  add r16,r17
ram:0002d874  mov 0x1,r15
ram:0002d876  st.b r15,0x1[r17]
ram:0002d87a  add 0x1,r29
ram:0002d87c  zxb r29
ram:0002d87e  mov r29,r14
ram:0002d880  addi -0x22,r14,r0
ram:0002d884  bnc 0x0002d854
ram:0002d886  jarl 0x0002efcc,lp
ram:0002d88a  ld.w 0x8[sp],lp
ram:0002d88e  ld.w 0x0[sp],r29
ram:0002d892  ld.w 0x4[sp],r28
ram:0002d896  add 0xc,sp
ram:0002d898  jmp [lp]
*/
