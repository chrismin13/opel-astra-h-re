// slot_find_free @ ram:00037480  (62 bytes)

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
ram:00037480  zxb r7
ram:00037482  mov -0x1,r14
ram:00037484  cmp r0,r6
ram:00037486  be 0x000374b4
ram:00037488  mov 0x0,r10
ram:0003748a  br 0x000374a4
ram:0003748c  LAB_ram_0003748c: mulhi 0x1c,r10,r17
ram:00037490  mov r17,r16
ram:00037492  add r6,r16
ram:00037494  ld.bu 0x0[r16],r15
ram:00037498  cmp r0,r15
ram:0003749a  bne 0x000374a0
ram:0003749c  mov r10,r14
ram:0003749e  sxb r14
ram:000374a0  LAB_ram_000374a0: add 0x1,r10
ram:000374a2  zxb r10
ram:000374a4  LAB_ram_000374a4: mov r10,r13
ram:000374a6  mov r7,r12
ram:000374a8  cmp r12,r13
ram:000374aa  bc 0x000374ae
ram:000374ac  br 0x000374b4
ram:000374ae  LAB_ram_000374ae: mov r14,r11
ram:000374b0  cmp -0x1,r11
ram:000374b2  be 0x0003748c
ram:000374b4  LAB_ram_000374b4: mov r14,r10
ram:000374b6  mov r10,r11
ram:000374b8  sxb r11
ram:000374ba  mov r11,r10
ram:000374bc  jmp [lp]
*/
