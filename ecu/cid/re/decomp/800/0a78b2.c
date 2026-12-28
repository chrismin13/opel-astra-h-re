// loader_receive @ ram:000a78b2  (256 bytes)

/* Receives a program over the serial line into 0x3FF8000 and starts it */

void loader_receive(void)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = '\x02';
  uVar3 = 0;
  pbVar1 = (byte *)&SUB_ram_03ff8000;
  led_set(0,0);
  while (cVar2 != '\0') {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      if (cVar2 == '\x02') {
        uVar3 = (uint)DAT_ram_fffffa42 << 8;
      }
      else {
        uVar3 = DAT_ram_fffffa42 | uVar3;
      }
      cVar2 = cVar2 + -1;
    }
  }
  led_set(0,1);
  led_set(0,0);
  while (uVar3 != 0) {
    if ((DAT_ram_fffff174 & 0x80) != 0) {
      DAT_ram_fffff174 = DAT_ram_fffff174 & 0x7f;
      *pbVar1 = DAT_ram_fffffa42;
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 - 1 & 0xffff;
    }
  }
  led_set(0,1);
  led_set(0,0);
  led_set(0,1);
  (*(code *)&SUB_ram_03ff8000)();
  return;
}


/* ---- disassembly ----
ram:000a78b2  addi -0x14,sp,sp
ram:000a78b6  st.w lp,0x10[sp]
ram:000a78ba  st.w r26,0xc[sp]
ram:000a78be  st.w r27,0x8[sp]
ram:000a78c2  st.w r28,0x4[sp]
ram:000a78c6  st.w r29,0x0[sp]
ram:000a78ca  mov 0x2,r28
ram:000a78cc  mov 0x0,r29
ram:000a78ce  mov 0x3ff8000,r27
ram:000a78d4  mov 0x3ff8000,r26
ram:000a78da  mov 0x0,r6
ram:000a78dc  mov 0x0,r7
ram:000a78de  jarl 0x000a309c,lp
ram:000a78e2  br 0x000a792a
ram:000a78e4  LAB_ram_000a78e4: ld.bu -0xe8c[r0],r16
ram:000a78e8  andi 0x80,r16,r17
ram:000a78ec  cmp r0,r17
ram:000a78ee  be 0x000a792a
ram:000a78f0  movea -0xe8c,r0,r15
ram:000a78f4  ld.bu 0x0[r15],r14
ram:000a78f8  andi 0x7f,r14,r14
ram:000a78fc  st.b r14,0x0[r15]
ram:000a7900  ld.bu -0x5be[r0],r10
ram:000a7904  mov r28,r13
ram:000a7906  cmp 0x2,r13
ram:000a7908  bne 0x000a7918
ram:000a790a  mov r10,r12
ram:000a790c  mov r12,r11
ram:000a790e  shl 0x8,r11
ram:000a7910  mov r11,r10
ram:000a7912  zxh r10
ram:000a7914  mov r10,r29
ram:000a7916  br 0x000a7926
ram:000a7918  LAB_ram_000a7918: mov r29,r17
ram:000a791a  mov r10,r16
ram:000a791c  mov r16,r15
ram:000a791e  or r17,r15
ram:000a7920  mov r15,r14
ram:000a7922  zxh r14
ram:000a7924  mov r14,r29
ram:000a7926  LAB_ram_000a7926: add -0x1,r28
ram:000a7928  zxb r28
ram:000a792a  LAB_ram_000a792a: mov r28,r13
ram:000a792c  cmp r0,r13
ram:000a792e  bne 0x000a78e4
ram:000a7930  mov 0x0,r6
ram:000a7932  mov 0x1,r7
ram:000a7934  jarl 0x000a309c,lp
ram:000a7938  mov 0x0,r6
ram:000a793a  mov 0x0,r7
ram:000a793c  jarl 0x000a309c,lp
ram:000a7940  br 0x000a796c
ram:000a7942  LAB_ram_000a7942: ld.bu -0xe8c[r0],r11
ram:000a7946  andi 0x80,r11,r12
ram:000a794a  cmp r0,r12
ram:000a794c  be 0x000a796c
ram:000a794e  movea -0xe8c,r0,r10
ram:000a7952  ld.bu 0x0[r10],r17
ram:000a7956  andi 0x7f,r17,r17
ram:000a795a  st.b r17,0x0[r10]
ram:000a795e  ld.bu -0x5be[r0],r16
ram:000a7962  st.b r16,0x0[r27]
ram:000a7966  add 0x1,r27
ram:000a7968  add -0x1,r29
ram:000a796a  zxh r29
ram:000a796c  LAB_ram_000a796c: mov r29,r15
ram:000a796e  cmp r0,r15
ram:000a7970  bne 0x000a7942
ram:000a7972  mov 0x0,r6
ram:000a7974  mov 0x1,r7
ram:000a7976  jarl 0x000a309c,lp
ram:000a797a  mov 0x0,r6
ram:000a797c  mov 0x0,r7
ram:000a797e  jarl 0x000a309c,lp
ram:000a7982  mov r29,r14
ram:000a7984  cmp r0,r14
ram:000a7986  bne 0x000a7998
ram:000a7988  mov 0x0,r6
ram:000a798a  mov 0x1,r7
ram:000a798c  jarl 0x000a309c,lp
ram:000a7990  mov 0xa7998,lp
ram:000a7996  jmp [r26]
ram:000a7998  LAB_ram_000a7998: ld.w 0x10[sp],lp
ram:000a799c  ld.w 0x0[sp],r29
ram:000a79a0  ld.w 0x4[sp],r28
ram:000a79a4  ld.w 0x8[sp],r27
ram:000a79a8  ld.w 0xc[sp],r26
ram:000a79ac  addi 0x14,sp,sp
ram:000a79b0  jmp [lp]
*/
