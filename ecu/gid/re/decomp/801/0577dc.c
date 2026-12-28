// FUN_ram_000577dc @ ram:000577dc  (226 bytes)

void FUN_ram_000577dc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x69c) == '\0') {
    do {
      iVar2 = uVar1 * 0xd8;
      if ((*(char *)(iVar2 + param_1 + 0x1f5) == '\0') ||
         (uVar1 + 1 == (int)*(short *)(param_1 + 0x17e))) {
        uVar4 = 1;
        *(undefined1 *)(iVar2 + param_1 + 0x21a) = 1;
      }
      else {
        *(undefined1 *)(iVar2 + param_1 + 0x21a) = 0;
        uVar4 = 0;
      }
      *(undefined1 *)(iVar2 + param_1 + 0x219) = uVar4;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  else {
    uVar1 = 0;
    if ((*(ushort *)(param_1 + 0x18a) & 7) == 0) {
      do {
        if (uVar1 + 1 == (int)*(short *)(param_1 + 0x17e)) {
          uVar4 = 1;
          iVar3 = uVar1 * 0xd8 + param_1 + 0x18c;
        }
        else {
          iVar2 = uVar1 * 0xd8;
          if (*(char *)(iVar2 + param_1 + 0x1fc) == '\0') {
            iVar3 = param_1 + 0x18c + iVar2;
            uVar4 = 0;
          }
          else {
            iVar3 = iVar2 + param_1 + 0x18c;
            if (*(char *)(iVar2 + param_1 + 0x1f5) == '\0') {
              uVar4 = 1;
            }
            else {
              uVar4 = 0;
            }
          }
        }
        *(undefined1 *)(iVar3 + 0x8d) = uVar4;
        *(undefined1 *)(uVar1 * 0xd8 + param_1 + 0x21a) = 0;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < 6);
    }
    else {
      uVar1 = 0;
      do {
        iVar2 = uVar1 * 0xd8;
        uVar1 = uVar1 + 1 & 0xff;
        *(undefined1 *)(iVar2 + param_1 + 0x21a) = 0;
        *(undefined1 *)(iVar2 + param_1 + 0x219) = 0;
      } while (uVar1 < 6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000577dc  ld.bu 0x69c[r6],r14
ram:000577e0  cmp r0,r14
ram:000577e2  be 0x00057870
ram:000577e4  ld.h 0x18a[r6],r16
ram:000577e8  andi 0x7,r16,r9
ram:000577ec  be 0x0005780c
ram:000577ee  mov 0x0,r10
ram:000577f0  LAB_ram_000577f0: mulhi 0xd8,r10,r12
ram:000577f4  add 0x1,r10
ram:000577f6  zxb r10
ram:000577f8  mov r12,r13
ram:000577fa  add r6,r13
ram:000577fc  st.b r0,0x21a[r13]
ram:00057800  add r6,r12
ram:00057802  st.b r0,0x219[r12]
ram:00057806  cmp 0x6,r10
ram:00057808  bc 0x000577f0
ram:0005780a  br 0x000578bc
ram:0005780c  LAB_ram_0005780c: ld.h 0x17e[r6],r13
ram:00057810  addi 0x1,r9,r14
ram:00057814  cmp r13,r14
ram:00057816  bne 0x00057826
ram:00057818  mulhi 0xd8,r9,r12
ram:0005781c  movea 0x18c,r6,r10
ram:00057820  mov 0x1,r17
ram:00057822  add r10,r12
ram:00057824  br 0x00057858
ram:00057826  LAB_ram_00057826: mulhi 0xd8,r9,r10
ram:0005782a  mov r10,r11
ram:0005782c  add r6,r11
ram:0005782e  ld.bu 0x1fc[r11],r14
ram:00057832  cmp r0,r14
ram:00057834  bne 0x00057840
ram:00057836  movea 0x18c,r6,r12
ram:0005783a  add r10,r12
ram:0005783c  mov r0,r17
ram:0005783e  br 0x00057858
ram:00057840  LAB_ram_00057840: add r6,r10
ram:00057842  ld.bu 0x1f5[r10],r12
ram:00057846  addi 0x18c,r10,r11
ram:0005784a  cmp r0,r12
ram:0005784c  be 0x00057854
ram:0005784e  mov r0,r17
ram:00057850  mov r11,r12
ram:00057852  br 0x00057858
ram:00057854  LAB_ram_00057854: mov 0x1,r17
ram:00057856  mov r11,r12
ram:00057858  LAB_ram_00057858: mulhi 0xd8,r9,r16
ram:0005785c  st.b r17,0x8d[r12]
ram:00057860  add 0x1,r9
ram:00057862  add r6,r16
ram:00057864  st.b r0,0x21a[r16]
ram:00057868  zxb r9
ram:0005786a  cmp 0x6,r9
ram:0005786c  bc 0x0005780c
ram:0005786e  br 0x000578bc
ram:00057870  LAB_ram_00057870: mulhi 0xd8,r14,r9
ram:00057874  mov r9,r10
ram:00057876  add r6,r10
ram:00057878  ld.bu 0x1f5[r10],r10
ram:0005787c  cmp r0,r10
ram:0005787e  be 0x0005788c
ram:00057880  ld.h 0x17e[r6],r15
ram:00057884  addi 0x1,r14,r16
ram:00057888  cmp r15,r16
ram:0005788a  bne 0x0005789e
ram:0005788c  LAB_ram_0005788c: movea 0x18c,r6,r13
ram:00057890  mov r9,r10
ram:00057892  add r6,r10
ram:00057894  mov 0x1,r12
ram:00057896  st.b r12,0x21a[r10]
ram:0005789a  mov r13,r10
ram:0005789c  br 0x000578ae
ram:0005789e  LAB_ram_0005789e: movea 0x18c,r6,r15
ram:000578a2  mov r9,r10
ram:000578a4  add r6,r10
ram:000578a6  st.b r0,0x21a[r10]
ram:000578aa  mov r15,r10
ram:000578ac  mov r0,r12
ram:000578ae  LAB_ram_000578ae: add r10,r9
ram:000578b0  st.b r12,0x8d[r9]
ram:000578b4  add 0x1,r14
ram:000578b6  zxb r14
ram:000578b8  cmp 0x6,r14
ram:000578ba  bc 0x00057870
ram:000578bc  LAB_ram_000578bc: jmp [lp]
*/
