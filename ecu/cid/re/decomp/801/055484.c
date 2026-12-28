// CMenuCtrlPanel_SetMarks @ ram:00055484  (226 bytes)

/* which menu entries get a frame line or are drawn short */

void CMenuCtrlPanel_SetMarks(int param_1)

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
ram:00055484  ld.bu 0x69c[r6],r14
ram:00055488  cmp r0,r14
ram:0005548a  be 0x00055518
ram:0005548c  ld.h 0x18a[r6],r16
ram:00055490  andi 0x7,r16,r9
ram:00055494  be 0x000554b4
ram:00055496  mov 0x0,r10
ram:00055498  LAB_ram_00055498: mulhi 0xd8,r10,r12
ram:0005549c  add 0x1,r10
ram:0005549e  zxb r10
ram:000554a0  mov r12,r13
ram:000554a2  add r6,r13
ram:000554a4  st.b r0,0x21a[r13]
ram:000554a8  add r6,r12
ram:000554aa  st.b r0,0x219[r12]
ram:000554ae  cmp 0x6,r10
ram:000554b0  bc 0x00055498
ram:000554b2  br 0x00055564
ram:000554b4  LAB_ram_000554b4: ld.h 0x17e[r6],r13
ram:000554b8  addi 0x1,r9,r14
ram:000554bc  cmp r13,r14
ram:000554be  bne 0x000554ce
ram:000554c0  mulhi 0xd8,r9,r12
ram:000554c4  movea 0x18c,r6,r10
ram:000554c8  mov 0x1,r17
ram:000554ca  add r10,r12
ram:000554cc  br 0x00055500
ram:000554ce  LAB_ram_000554ce: mulhi 0xd8,r9,r10
ram:000554d2  mov r10,r11
ram:000554d4  add r6,r11
ram:000554d6  ld.bu 0x1fc[r11],r14
ram:000554da  cmp r0,r14
ram:000554dc  bne 0x000554e8
ram:000554de  movea 0x18c,r6,r12
ram:000554e2  add r10,r12
ram:000554e4  mov r0,r17
ram:000554e6  br 0x00055500
ram:000554e8  LAB_ram_000554e8: add r6,r10
ram:000554ea  ld.bu 0x1f5[r10],r12
ram:000554ee  addi 0x18c,r10,r11
ram:000554f2  cmp r0,r12
ram:000554f4  be 0x000554fc
ram:000554f6  mov r0,r17
ram:000554f8  mov r11,r12
ram:000554fa  br 0x00055500
ram:000554fc  LAB_ram_000554fc: mov 0x1,r17
ram:000554fe  mov r11,r12
ram:00055500  LAB_ram_00055500: mulhi 0xd8,r9,r16
ram:00055504  st.b r17,0x8d[r12]
ram:00055508  add 0x1,r9
ram:0005550a  add r6,r16
ram:0005550c  st.b r0,0x21a[r16]
ram:00055510  zxb r9
ram:00055512  cmp 0x6,r9
ram:00055514  bc 0x000554b4
ram:00055516  br 0x00055564
ram:00055518  LAB_ram_00055518: mulhi 0xd8,r14,r9
ram:0005551c  mov r9,r10
ram:0005551e  add r6,r10
ram:00055520  ld.bu 0x1f5[r10],r10
ram:00055524  cmp r0,r10
ram:00055526  be 0x00055534
ram:00055528  ld.h 0x17e[r6],r15
ram:0005552c  addi 0x1,r14,r16
ram:00055530  cmp r15,r16
ram:00055532  bne 0x00055546
ram:00055534  LAB_ram_00055534: movea 0x18c,r6,r13
ram:00055538  mov r9,r10
ram:0005553a  add r6,r10
ram:0005553c  mov 0x1,r12
ram:0005553e  st.b r12,0x21a[r10]
ram:00055542  mov r13,r10
ram:00055544  br 0x00055556
ram:00055546  LAB_ram_00055546: movea 0x18c,r6,r15
ram:0005554a  mov r9,r10
ram:0005554c  add r6,r10
ram:0005554e  st.b r0,0x21a[r10]
ram:00055552  mov r15,r10
ram:00055554  mov r0,r12
ram:00055556  LAB_ram_00055556: add r10,r9
ram:00055558  st.b r12,0x8d[r9]
ram:0005555c  add 0x1,r14
ram:0005555e  zxb r14
ram:00055560  cmp 0x6,r14
ram:00055562  bc 0x00055518
ram:00055564  LAB_ram_00055564: jmp [lp]
*/
