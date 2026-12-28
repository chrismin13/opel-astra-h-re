// CMenuCtrlPanel_SetMarks @ ram:00055362  (226 bytes)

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
ram:00055362  ld.bu 0x69c[r6],r14
ram:00055366  cmp r0,r14
ram:00055368  be 0x000553f6
ram:0005536a  ld.h 0x18a[r6],r16
ram:0005536e  andi 0x7,r16,r9
ram:00055372  be 0x00055392
ram:00055374  mov 0x0,r10
ram:00055376  LAB_ram_00055376: mulhi 0xd8,r10,r12
ram:0005537a  add 0x1,r10
ram:0005537c  zxb r10
ram:0005537e  mov r12,r13
ram:00055380  add r6,r13
ram:00055382  st.b r0,0x21a[r13]
ram:00055386  add r6,r12
ram:00055388  st.b r0,0x219[r12]
ram:0005538c  cmp 0x6,r10
ram:0005538e  bc 0x00055376
ram:00055390  br 0x00055442
ram:00055392  LAB_ram_00055392: ld.h 0x17e[r6],r13
ram:00055396  addi 0x1,r9,r14
ram:0005539a  cmp r13,r14
ram:0005539c  bne 0x000553ac
ram:0005539e  mulhi 0xd8,r9,r12
ram:000553a2  movea 0x18c,r6,r10
ram:000553a6  mov 0x1,r17
ram:000553a8  add r10,r12
ram:000553aa  br 0x000553de
ram:000553ac  LAB_ram_000553ac: mulhi 0xd8,r9,r10
ram:000553b0  mov r10,r11
ram:000553b2  add r6,r11
ram:000553b4  ld.bu 0x1fc[r11],r14
ram:000553b8  cmp r0,r14
ram:000553ba  bne 0x000553c6
ram:000553bc  movea 0x18c,r6,r12
ram:000553c0  add r10,r12
ram:000553c2  mov r0,r17
ram:000553c4  br 0x000553de
ram:000553c6  LAB_ram_000553c6: add r6,r10
ram:000553c8  ld.bu 0x1f5[r10],r12
ram:000553cc  addi 0x18c,r10,r11
ram:000553d0  cmp r0,r12
ram:000553d2  be 0x000553da
ram:000553d4  mov r0,r17
ram:000553d6  mov r11,r12
ram:000553d8  br 0x000553de
ram:000553da  LAB_ram_000553da: mov 0x1,r17
ram:000553dc  mov r11,r12
ram:000553de  LAB_ram_000553de: mulhi 0xd8,r9,r16
ram:000553e2  st.b r17,0x8d[r12]
ram:000553e6  add 0x1,r9
ram:000553e8  add r6,r16
ram:000553ea  st.b r0,0x21a[r16]
ram:000553ee  zxb r9
ram:000553f0  cmp 0x6,r9
ram:000553f2  bc 0x00055392
ram:000553f4  br 0x00055442
ram:000553f6  LAB_ram_000553f6: mulhi 0xd8,r14,r9
ram:000553fa  mov r9,r10
ram:000553fc  add r6,r10
ram:000553fe  ld.bu 0x1f5[r10],r10
ram:00055402  cmp r0,r10
ram:00055404  be 0x00055412
ram:00055406  ld.h 0x17e[r6],r15
ram:0005540a  addi 0x1,r14,r16
ram:0005540e  cmp r15,r16
ram:00055410  bne 0x00055424
ram:00055412  LAB_ram_00055412: movea 0x18c,r6,r13
ram:00055416  mov r9,r10
ram:00055418  add r6,r10
ram:0005541a  mov 0x1,r12
ram:0005541c  st.b r12,0x21a[r10]
ram:00055420  mov r13,r10
ram:00055422  br 0x00055434
ram:00055424  LAB_ram_00055424: movea 0x18c,r6,r15
ram:00055428  mov r9,r10
ram:0005542a  add r6,r10
ram:0005542c  st.b r0,0x21a[r10]
ram:00055430  mov r15,r10
ram:00055432  mov r0,r12
ram:00055434  LAB_ram_00055434: add r10,r9
ram:00055436  st.b r12,0x8d[r9]
ram:0005543a  add 0x1,r14
ram:0005543c  zxb r14
ram:0005543e  cmp 0x6,r14
ram:00055440  bc 0x000553f6
ram:00055442  LAB_ram_00055442: jmp [lp]
*/
