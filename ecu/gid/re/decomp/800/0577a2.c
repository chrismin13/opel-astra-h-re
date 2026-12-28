// FUN_ram_000577a2 @ ram:000577a2  (226 bytes)

void FUN_ram_000577a2(int param_1)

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
ram:000577a2  ld.bu 0x69c[r6],r14
ram:000577a6  cmp r0,r14
ram:000577a8  be 0x00057836
ram:000577aa  ld.h 0x18a[r6],r16
ram:000577ae  andi 0x7,r16,r9
ram:000577b2  be 0x000577d2
ram:000577b4  mov 0x0,r10
ram:000577b6  LAB_ram_000577b6: mulhi 0xd8,r10,r12
ram:000577ba  add 0x1,r10
ram:000577bc  zxb r10
ram:000577be  mov r12,r13
ram:000577c0  add r6,r13
ram:000577c2  st.b r0,0x21a[r13]
ram:000577c6  add r6,r12
ram:000577c8  st.b r0,0x219[r12]
ram:000577cc  cmp 0x6,r10
ram:000577ce  bc 0x000577b6
ram:000577d0  br 0x00057882
ram:000577d2  LAB_ram_000577d2: ld.h 0x17e[r6],r13
ram:000577d6  addi 0x1,r9,r14
ram:000577da  cmp r13,r14
ram:000577dc  bne 0x000577ec
ram:000577de  mulhi 0xd8,r9,r12
ram:000577e2  movea 0x18c,r6,r10
ram:000577e6  mov 0x1,r17
ram:000577e8  add r10,r12
ram:000577ea  br 0x0005781e
ram:000577ec  LAB_ram_000577ec: mulhi 0xd8,r9,r10
ram:000577f0  mov r10,r11
ram:000577f2  add r6,r11
ram:000577f4  ld.bu 0x1fc[r11],r14
ram:000577f8  cmp r0,r14
ram:000577fa  bne 0x00057806
ram:000577fc  movea 0x18c,r6,r12
ram:00057800  add r10,r12
ram:00057802  mov r0,r17
ram:00057804  br 0x0005781e
ram:00057806  LAB_ram_00057806: add r6,r10
ram:00057808  ld.bu 0x1f5[r10],r12
ram:0005780c  addi 0x18c,r10,r11
ram:00057810  cmp r0,r12
ram:00057812  be 0x0005781a
ram:00057814  mov r0,r17
ram:00057816  mov r11,r12
ram:00057818  br 0x0005781e
ram:0005781a  LAB_ram_0005781a: mov 0x1,r17
ram:0005781c  mov r11,r12
ram:0005781e  LAB_ram_0005781e: mulhi 0xd8,r9,r16
ram:00057822  st.b r17,0x8d[r12]
ram:00057826  add 0x1,r9
ram:00057828  add r6,r16
ram:0005782a  st.b r0,0x21a[r16]
ram:0005782e  zxb r9
ram:00057830  cmp 0x6,r9
ram:00057832  bc 0x000577d2
ram:00057834  br 0x00057882
ram:00057836  LAB_ram_00057836: mulhi 0xd8,r14,r9
ram:0005783a  mov r9,r10
ram:0005783c  add r6,r10
ram:0005783e  ld.bu 0x1f5[r10],r10
ram:00057842  cmp r0,r10
ram:00057844  be 0x00057852
ram:00057846  ld.h 0x17e[r6],r15
ram:0005784a  addi 0x1,r14,r16
ram:0005784e  cmp r15,r16
ram:00057850  bne 0x00057864
ram:00057852  LAB_ram_00057852: movea 0x18c,r6,r13
ram:00057856  mov r9,r10
ram:00057858  add r6,r10
ram:0005785a  mov 0x1,r12
ram:0005785c  st.b r12,0x21a[r10]
ram:00057860  mov r13,r10
ram:00057862  br 0x00057874
ram:00057864  LAB_ram_00057864: movea 0x18c,r6,r15
ram:00057868  mov r9,r10
ram:0005786a  add r6,r10
ram:0005786c  st.b r0,0x21a[r10]
ram:00057870  mov r15,r10
ram:00057872  mov r0,r12
ram:00057874  LAB_ram_00057874: add r10,r9
ram:00057876  st.b r12,0x8d[r9]
ram:0005787a  add 0x1,r14
ram:0005787c  zxb r14
ram:0005787e  cmp 0x6,r14
ram:00057880  bc 0x00057836
ram:00057882  LAB_ram_00057882: jmp [lp]
*/
