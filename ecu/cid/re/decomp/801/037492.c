// slot_find_free @ ram:00037492  (62 bytes)

/* First free entry of 0x1C bytes */

int slot_find_free(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = -1;
  if (param_1 != 0) {
    uVar1 = 0;
    while ((uVar1 < (param_2 & 0xff) && (cVar2 == -1))) {
      if (*(char *)(uVar1 * 0x1c + param_1) == '\0') {
        cVar2 = (char)uVar1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    }
  }
  return (int)cVar2;
}


/* ---- disassembly ----
ram:00037492  zxb r7
ram:00037494  mov -0x1,r14
ram:00037496  cmp r0,r6
ram:00037498  be 0x000374c6
ram:0003749a  mov 0x0,r10
ram:0003749c  br 0x000374b6
ram:0003749e  LAB_ram_0003749e: mulhi 0x1c,r10,r17
ram:000374a2  mov r17,r16
ram:000374a4  add r6,r16
ram:000374a6  ld.bu 0x0[r16],r15
ram:000374aa  cmp r0,r15
ram:000374ac  bne 0x000374b2
ram:000374ae  mov r10,r14
ram:000374b0  sxb r14
ram:000374b2  LAB_ram_000374b2: add 0x1,r10
ram:000374b4  zxb r10
ram:000374b6  LAB_ram_000374b6: mov r10,r13
ram:000374b8  mov r7,r12
ram:000374ba  cmp r12,r13
ram:000374bc  bc 0x000374c0
ram:000374be  br 0x000374c6
ram:000374c0  LAB_ram_000374c0: mov r14,r11
ram:000374c2  cmp -0x1,r11
ram:000374c4  be 0x0003749e
ram:000374c6  LAB_ram_000374c6: mov r14,r10
ram:000374c8  mov r10,r11
ram:000374ca  sxb r11
ram:000374cc  mov r11,r10
ram:000374ce  jmp [lp]
*/
